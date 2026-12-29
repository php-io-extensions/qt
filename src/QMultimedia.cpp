#include "runtime.h"

#include <QtCore/QUrl>
#include <QtMultimedia/QAudioOutput>
#include <QtMultimedia/QMediaPlayer>
#include <QtMultimediaWidgets/QGraphicsVideoItem>
#include <QtMultimediaWidgets/QVideoWidget>

/* After the Qt headers: the generated class registration spells QMediaPlayer::Infinite. */
#include "../stubs/QMultimedia_arginfo.h"

static_assert(QMediaPlayer::StoppedState == 0 && QMediaPlayer::PlayingState == 1 && QMediaPlayer::PausedState == 2,
	"QMediaPlayer::PlaybackState values differ from the stub's enum");
static_assert(QMediaPlayer::NoMedia == 0 && QMediaPlayer::LoadingMedia == 1 && QMediaPlayer::LoadedMedia == 2
	&& QMediaPlayer::StalledMedia == 3 && QMediaPlayer::BufferingMedia == 4 && QMediaPlayer::BufferedMedia == 5
	&& QMediaPlayer::EndOfMedia == 6 && QMediaPlayer::InvalidMedia == 7,
	"QMediaPlayer::MediaStatus values differ from the stub's enum");
static_assert(QMediaPlayer::NoError == 0 && QMediaPlayer::ResourceError == 1 && QMediaPlayer::FormatError == 2
	&& QMediaPlayer::NetworkError == 3 && QMediaPlayer::AccessDeniedError == 4,
	"QMediaPlayer::Error values differ from the stub's enum");
static_assert(QUrl::TolerantMode == 0 && QUrl::StrictMode == 1 && QUrl::DecodedMode == 2,
	"QUrl::ParsingMode values differ from the stub's QUrl\\ParsingMode enum");

zend_class_entry *phpqt_ce_QUrl_ParsingMode;

void phpqt_register_QMultimedia()
{
	phpqt_ce_QMediaPlayer_PlaybackState = register_class_QMediaPlayer_PlaybackState();
	phpqt_ce_QMediaPlayer_MediaStatus = register_class_QMediaPlayer_MediaStatus();
	phpqt_ce_QMediaPlayer_Error = register_class_QMediaPlayer_Error();

	phpqt_ce_QUrl_ParsingMode = register_class_QUrl_ParsingMode();
	phpqt_ce_QUrl = register_class_QUrl();
	phpqt_value_setup(phpqt_ce_QUrl);

	phpqt_ce_QAudioOutput = register_class_QAudioOutput(phpqt_ce_QObject);
	phpqt_object_setup(phpqt_ce_QAudioOutput);
	phpqt_map_class("QAudioOutput", phpqt_ce_QAudioOutput);

	phpqt_ce_QMediaPlayer = register_class_QMediaPlayer(phpqt_ce_QObject);
	phpqt_object_setup(phpqt_ce_QMediaPlayer);
	phpqt_map_class("QMediaPlayer", phpqt_ce_QMediaPlayer);

	phpqt_ce_QVideoWidget = register_class_QVideoWidget(phpqt_ce_QWidget);
	phpqt_object_setup(phpqt_ce_QVideoWidget);
	phpqt_map_class("QVideoWidget", phpqt_ce_QVideoWidget);

	phpqt_ce_QGraphicsVideoItem = register_class_QGraphicsVideoItem(phpqt_ce_QGraphicsObject);
	phpqt_object_setup(phpqt_ce_QGraphicsVideoItem);
	phpqt_map_class("QGraphicsVideoItem", phpqt_ce_QGraphicsVideoItem);
}

/* ---- QUrl -------------------------------------------------------------- */

static void phpqt_destroy_url(void *ptr) { delete static_cast<QUrl *>(ptr); }

void phpqt_return_url(zval *rv, const QUrl &url)
{
	object_init_ex(rv, phpqt_ce_QUrl);
	phpqt_value_hold(Z_OBJ_P(rv), new QUrl(url), true, phpqt_destroy_url);
}

ZEND_METHOD(QUrl, __construct)
{
	zend_string *url;
	zend_object *mode = nullptr;

	ZEND_PARSE_PARAMETERS_START(1, 2)
		Z_PARAM_STR(url)
		Z_PARAM_OPTIONAL
		Z_PARAM_OBJ_OF_CLASS(mode, phpqt_ce_QUrl_ParsingMode)
	ZEND_PARSE_PARAMETERS_END();

	if (!phpqt_value_fresh(Z_OBJ_P(ZEND_THIS))) {
		RETURN_THROWS();
	}
	phpqt_value_hold(Z_OBJ_P(ZEND_THIS), new QUrl(phpqt_qstring(url), static_cast<QUrl::ParsingMode>(phpqt_enum_value(mode, QUrl::TolerantMode))),
		true, phpqt_destroy_url);
}

ZEND_METHOD(QUrl, fromLocalFile)
{
	zend_string *local_file;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_STR(local_file)
	ZEND_PARSE_PARAMETERS_END();

	phpqt_return_url(return_value, QUrl::fromLocalFile(phpqt_qstring(local_file)));
}

ZEND_METHOD(QUrl, toString)
{
	zend_long options = QUrl::PrettyDecoded;

	ZEND_PARSE_PARAMETERS_START(0, 1)
		Z_PARAM_OPTIONAL
		Z_PARAM_LONG(options)
	ZEND_PARSE_PARAMETERS_END();
	PHPQT_VALUE_THIS(QUrl, url);
	/* On 32-bit PHP the sign bit is bit 31 of the unsigned flag mask. */
#if SIZEOF_ZEND_LONG > 4
	if (!phpqt_long_fits(options, 0, UINT_MAX, 1)) {
		RETURN_THROWS();
	}
#endif

	phpqt_return_qstring(return_value, url->toString(QUrl::FormattingOptions(QFlag(static_cast<uint>(options)))));
}

ZEND_METHOD(QUrl, isValid)
{
	ZEND_PARSE_PARAMETERS_NONE();
	PHPQT_VALUE_THIS(QUrl, url);

	RETURN_BOOL(url->isValid());
}

ZEND_METHOD(QUrl, isLocalFile)
{
	ZEND_PARSE_PARAMETERS_NONE();
	PHPQT_VALUE_THIS(QUrl, url);

	RETURN_BOOL(url->isLocalFile());
}

ZEND_METHOD(QUrl, toLocalFile)
{
	ZEND_PARSE_PARAMETERS_NONE();
	PHPQT_VALUE_THIS(QUrl, url);

	phpqt_return_qstring(return_value, url->toLocalFile());
}

/* ---- QAudioOutput ------------------------------------------------------ */

/* QObject-parented constructors: QAudioOutput, QMediaPlayer. */
template <typename Object>
static void phpqt_construct_object(INTERNAL_FUNCTION_PARAMETERS)
{
	zend_object *parent = nullptr;
	bool failed;

	ZEND_PARSE_PARAMETERS_START(0, 1)
		Z_PARAM_OPTIONAL
		Z_PARAM_OBJ_OF_CLASS_OR_NULL(parent, phpqt_ce_QObject)
	ZEND_PARSE_PARAMETERS_END();

	QObject *qparent = phpqt_arg(parent, 1, &failed);
	if (failed) {
		RETURN_THROWS();
	}

	phpqt_adopt(Z_OBJ_P(ZEND_THIS), new Object(qparent));
}

ZEND_METHOD(QAudioOutput, __construct)
{
	phpqt_construct_object<QAudioOutput>(INTERNAL_FUNCTION_PARAM_PASSTHRU);
}

ZEND_METHOD(QAudioOutput, setMuted)
{
	bool muted;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_BOOL(muted)
	ZEND_PARSE_PARAMETERS_END();
	PHPQT_THIS(QAudioOutput, output);

	output->setMuted(muted);
}

ZEND_METHOD(QAudioOutput, isMuted)
{
	ZEND_PARSE_PARAMETERS_NONE();
	PHPQT_THIS(QAudioOutput, output);

	RETURN_BOOL(output->isMuted());
}

ZEND_METHOD(QAudioOutput, setVolume)
{
	double volume;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_DOUBLE(volume)
	ZEND_PARSE_PARAMETERS_END();
	PHPQT_THIS(QAudioOutput, output);

	output->setVolume(static_cast<float>(volume));
}

ZEND_METHOD(QAudioOutput, volume)
{
	ZEND_PARSE_PARAMETERS_NONE();
	PHPQT_THIS(QAudioOutput, output);

	RETURN_DOUBLE(static_cast<double>(output->volume()));
}

/* ---- QMediaPlayer ------------------------------------------------------ */

ZEND_METHOD(QMediaPlayer, __construct)
{
	phpqt_construct_object<QMediaPlayer>(INTERNAL_FUNCTION_PARAM_PASSTHRU);
}

ZEND_METHOD(QMediaPlayer, setVideoOutput)
{
	zend_object *output_obj = nullptr;
	bool failed;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJ_OF_CLASS_OR_NULL(output_obj, phpqt_ce_QObject)
	ZEND_PARSE_PARAMETERS_END();
	PHPQT_THIS(QMediaPlayer, player);

	QObject *output = phpqt_arg(output_obj, 1, &failed);
	if (failed) {
		RETURN_THROWS();
	}

	player->setVideoOutput(output);
}

ZEND_METHOD(QMediaPlayer, setAudioOutput)
{
	zend_object *output_obj = nullptr;
	bool failed;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJ_OF_CLASS_OR_NULL(output_obj, phpqt_ce_QAudioOutput)
	ZEND_PARSE_PARAMETERS_END();
	PHPQT_THIS(QMediaPlayer, player);

	QAudioOutput *output = static_cast<QAudioOutput *>(phpqt_arg(output_obj, 1, &failed));
	if (failed) {
		RETURN_THROWS();
	}

	player->setAudioOutput(output);
}

ZEND_METHOD(QMediaPlayer, setSource)
{
	zend_object *url_obj;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJ_OF_CLASS(url_obj, phpqt_ce_QUrl)
	ZEND_PARSE_PARAMETERS_END();
	PHPQT_THIS(QMediaPlayer, player);

	QUrl *url = static_cast<QUrl *>(phpqt_value_arg(url_obj, 1));
	if (url == nullptr) {
		RETURN_THROWS();
	}

	player->setSource(*url);
}

ZEND_METHOD(QMediaPlayer, source)
{
	ZEND_PARSE_PARAMETERS_NONE();
	PHPQT_THIS(QMediaPlayer, player);

	phpqt_return_url(return_value, player->source());
}

#define PHPQT_PLAYER_VOID(name, call) \
ZEND_METHOD(QMediaPlayer, name) \
{ \
	ZEND_PARSE_PARAMETERS_NONE(); \
	PHPQT_THIS(QMediaPlayer, player); \
	player->call(); \
}

PHPQT_PLAYER_VOID(play, play)
PHPQT_PLAYER_VOID(pause, pause)
PHPQT_PLAYER_VOID(stop, stop)

ZEND_METHOD(QMediaPlayer, position)
{
	ZEND_PARSE_PARAMETERS_NONE();
	PHPQT_THIS(QMediaPlayer, player);

	RETURN_LONG(static_cast<zend_long>(player->position()));
}

ZEND_METHOD(QMediaPlayer, duration)
{
	ZEND_PARSE_PARAMETERS_NONE();
	PHPQT_THIS(QMediaPlayer, player);

	RETURN_LONG(static_cast<zend_long>(player->duration()));
}

ZEND_METHOD(QMediaPlayer, setPosition)
{
	zend_long position;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(position)
	ZEND_PARSE_PARAMETERS_END();
	PHPQT_THIS(QMediaPlayer, player);

	player->setPosition(static_cast<qint64>(position));
}

ZEND_METHOD(QMediaPlayer, playbackState)
{
	ZEND_PARSE_PARAMETERS_NONE();
	PHPQT_THIS(QMediaPlayer, player);

	phpqt_return_enum(return_value, phpqt_ce_QMediaPlayer_PlaybackState, static_cast<zend_long>(player->playbackState()));
}

ZEND_METHOD(QMediaPlayer, mediaStatus)
{
	ZEND_PARSE_PARAMETERS_NONE();
	PHPQT_THIS(QMediaPlayer, player);

	phpqt_return_enum(return_value, phpqt_ce_QMediaPlayer_MediaStatus, static_cast<zend_long>(player->mediaStatus()));
}

ZEND_METHOD(QMediaPlayer, loops)
{
	ZEND_PARSE_PARAMETERS_NONE();
	PHPQT_THIS(QMediaPlayer, player);

	RETURN_LONG(player->loops());
}

ZEND_METHOD(QMediaPlayer, setLoops)
{
	zend_long loops;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(loops)
	ZEND_PARSE_PARAMETERS_END();
	PHPQT_THIS(QMediaPlayer, player);

	player->setLoops(static_cast<int>(loops));
}

ZEND_METHOD(QMediaPlayer, errorString)
{
	ZEND_PARSE_PARAMETERS_NONE();
	PHPQT_THIS(QMediaPlayer, player);

	phpqt_return_qstring(return_value, player->errorString());
}

ZEND_METHOD(QMediaPlayer, hasVideo)
{
	ZEND_PARSE_PARAMETERS_NONE();
	PHPQT_THIS(QMediaPlayer, player);

	RETURN_BOOL(player->hasVideo());
}

ZEND_METHOD(QMediaPlayer, isAvailable)
{
	ZEND_PARSE_PARAMETERS_NONE();
	PHPQT_THIS(QMediaPlayer, player);

	RETURN_BOOL(player->isAvailable());
}

/* ---- QVideoWidget ------------------------------------------------------ */

ZEND_METHOD(QVideoWidget, __construct)
{
	phpqt_construct_widget<QVideoWidget>(INTERNAL_FUNCTION_PARAM_PASSTHRU);
}

/* ---- QGraphicsVideoItem ------------------------------------------------ */

ZEND_METHOD(QGraphicsVideoItem, __construct)
{
	zend_object *parent = nullptr;
	bool failed;

	ZEND_PARSE_PARAMETERS_START(0, 1)
		Z_PARAM_OPTIONAL
		Z_PARAM_OBJ_OF_CLASS_OR_NULL(parent, phpqt_ce_QGraphicsObject)
	ZEND_PARSE_PARAMETERS_END();

	QGraphicsObject *qparent = qobject_cast<QGraphicsObject *>(phpqt_arg(parent, 1, &failed));
	if (failed) {
		RETURN_THROWS();
	}

	phpqt_adopt(Z_OBJ_P(ZEND_THIS), new QGraphicsVideoItem(qparent));
	/* A parent item deletes its children: PHP does not. */
	if (qparent != nullptr) {
		phpqt_object_from(Z_OBJ_P(ZEND_THIS))->owned = false;
	}
}

ZEND_METHOD(QGraphicsVideoItem, setSize)
{
	zend_object *size_obj;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJ_OF_CLASS(size_obj, phpqt_ce_QSizeF)
	ZEND_PARSE_PARAMETERS_END();
	PHPQT_THIS(QGraphicsVideoItem, item);

	QSizeF *size = static_cast<QSizeF *>(phpqt_value_arg(size_obj, 1));
	if (size == nullptr) {
		RETURN_THROWS();
	}

	item->setSize(*size);
}
