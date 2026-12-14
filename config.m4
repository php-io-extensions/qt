PHP_ARG_ENABLE([qt],
  [whether to enable qt support],
  [AS_HELP_STRING([--enable-qt], [Enable Qt 6 bindings])],
  [no])

PHP_ARG_ENABLE([qt-probes],
  [whether to build the qt probe switch],
  [AS_HELP_STRING([--enable-qt-probes],
    [Build the PHPQT_PROBE_OFF switch that tests/Probes drives: env PHPQT_PROBE_OFF=<site id> turns that kept refusal off. Never for a release build])],
  [no],
  [no])

if test "$PHP_QT" != "no"; then
  if test "$PHP_QT_PROBES" != "no"; then
    AC_DEFINE([PHPQT_PROBES], [1], [Kept refusal sites can be turned off through env PHPQT_PROBE_OFF])
  fi

  PHP_REQUIRE_CXX()
  PKG_CHECK_MODULES([QT], [Qt6Widgets >= 6.4 Qt6Gui >= 6.4 Qt6Core >= 6.4 Qt6Multimedia >= 6.4 Qt6MultimediaWidgets >= 6.4 Qt6OpenGL >= 6.4 Qt6OpenGLWidgets >= 6.4 Qt6WebEngineCore >= 6.4 Qt6WebEngineWidgets >= 6.4])

  dnl PHP_EVAL_INCLINE/LIBLINE keep only -I/-l/-L; Qt also needs its -D, -F and -framework flags.
  dnl Shared, QT_LIBS go to the .so whole. Compiled into PHP, they join PHP's own link line:
  dnl -l/-L through PHP_EVAL_LIBLINE, macOS frameworks through PHP_ADD_FRAMEWORK, and their -F
  dnl search path into EXTRA_LDFLAGS_PROGRAM: PHP's program link lines never use PHP_FRAMEWORKPATH.
  if test "$ext_shared" = "yes"; then
    QT_SHARED_LIBADD="$QT_LIBS"
    PHP_SUBST([QT_SHARED_LIBADD])
  else
    PHP_EVAL_LIBLINE([$QT_LIBS])
    qt_framework=no
    for qt_flag in $QT_LIBS; do
      if test "$qt_framework" = "yes"; then
        PHP_ADD_FRAMEWORK([$qt_flag])
        qt_framework=no
      else
        case $qt_flag in
          -framework) qt_framework=yes ;;
          -F*) EXTRA_LDFLAGS_PROGRAM="$EXTRA_LDFLAGS_PROGRAM $qt_flag" ;;
        esac
      fi
    done
  fi

  dnl The Wayland window interface (Qt 6.5) is declared in a private QtGui header, which Qt keeps one
  dnl level down by its own version, beside QtCore's private headers that it includes. Linux only: no
  dnl other platform has Qt's wayland feature.
  case $host_os in
    linux*)
      if $PKG_CONFIG --atleast-version=6.5 Qt6Gui; then
        qt_version=`$PKG_CONFIG --modversion Qt6Gui`
        qt_includedir=`$PKG_CONFIG --variable=includedir Qt6Gui`
        if test ! -f "$qt_includedir/QtGui/$qt_version/QtGui/qpa/qplatformwindow_p.h"; then
          AC_MSG_ERROR([Qt's private QtGui headers not found under $qt_includedir/QtGui/$qt_version: install qt6-base-private-dev])
        fi
        QT_CFLAGS="$QT_CFLAGS -I$qt_includedir/QtGui/$qt_version -I$qt_includedir/QtGui/$qt_version/QtGui -I$qt_includedir/QtCore/$qt_version -I$qt_includedir/QtCore/$qt_version/QtCore"
      fi
      ;;
  esac

  PHP_NEW_EXTENSION([qt],
    [src/qt.cpp src/runtime.cpp src/QObject.cpp src/QCoreApplication.cpp src/QTimer.cpp src/QEventLoop.cpp src/QAnimation.cpp src/QGraphicsEffect.cpp src/QSocketNotifier.cpp src/QAbstractEventDispatcher.cpp src/QWidget.cpp src/QMenu.cpp src/QtGlue.cpp src/QLayout.cpp src/QControls.cpp src/QGui.cpp src/QText.cpp src/QMultimedia.cpp src/QGraphicsView.cpp src/QWindow.cpp src/QNativeInterface.cpp src/QVulkan.cpp src/QOpenGLWidget.cpp src/QInputEvents.cpp src/QValues.cpp src/QStyle.cpp src/QItemView.cpp src/QWebEngine.cpp],
    [$ext_shared],, [$QT_CFLAGS -std=c++17 -fPIC -DQT_NO_KEYWORDS -DZEND_ENABLE_STATIC_TSRMLS_CACHE=1], [cxx])
  PHP_ADD_BUILD_DIR([$ext_builddir/src])
fi
