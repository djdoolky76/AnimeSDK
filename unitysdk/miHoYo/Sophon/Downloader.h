#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MiHoYo/Sophon/Downloader_LogSeverity.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::Sophon { class Downloader_AndroidLiveInit; }
namespace MiHoYo::Sophon { class Downloader_Config; }
namespace MiHoYo::Sophon { class Downloader_DownloadList; }
namespace MiHoYo::Sophon { class Downloader_DownloaderChunkTaskCallback; }
namespace MiHoYo::Sophon { class Downloader_DownloaderGroupTaskCallback; }
namespace MiHoYo::Sophon { class Downloader_DownloaderLDiffTaskCallback; }
namespace MiHoYo::Sophon { class Downloader_DownloaderLogHandler; }
namespace MiHoYo::Sophon { class Downloader_DownloaderSingleTaskCallback; }
namespace MiHoYo::Sophon { class Downloader_DownloaderStateCallback; }
namespace MiHoYo::Sophon { class Downloader_GroupTaskCallbackModel; }
namespace MiHoYo::Sophon { class Downloader_SingleTaskCallbackModel; }
namespace MiHoYo::Sophon { class Downloader_StateCallbackModel; }
namespace MiHoYo::Sophon { class Downloader_UploadList; }
namespace MiHoYo::Sophon { class Downloader_UploaderGroupTaskCallback; }
namespace MiHoYo::Sophon { class Downloader_UploaderSingleTaskCallback; }
namespace System { class String; }

#define MIHOYO_SOPHON_DOWNLOADER_ADDDOWNLOADLIST_OFFSET UNITYSDK_OFFSET(0x84F15A0)
#define MIHOYO_SOPHON_DOWNLOADER_ADDUPLOADLIST_OFFSET UNITYSDK_OFFSET(0x84F0B00)
#define MIHOYO_SOPHON_DOWNLOADER_ADD_CHUNKTASKCALLBACK_OFFSET UNITYSDK_OFFSET(0x84F0EB0)
#define MIHOYO_SOPHON_DOWNLOADER_ADD_GROUPTASKCALLBACK_OFFSET UNITYSDK_OFFSET(0x84F0C50)
#define MIHOYO_SOPHON_DOWNLOADER_ADD_GROUPUPLOADTASKCALLBACK_OFFSET UNITYSDK_OFFSET(0x84F12D0)
#define MIHOYO_SOPHON_DOWNLOADER_ADD_LDIFFTASKCALLBACK_OFFSET UNITYSDK_OFFSET(0x84F0B70)
#define MIHOYO_SOPHON_DOWNLOADER_ADD_LIVEINITLISTENER_OFFSET UNITYSDK_OFFSET(0x84F1450)
#define MIHOYO_SOPHON_DOWNLOADER_ADD_LOGHANDLER_OFFSET UNITYSDK_OFFSET(0x84F0DE0)
#define MIHOYO_SOPHON_DOWNLOADER_ADD_SINGLETASKCALLBACK_OFFSET UNITYSDK_OFFSET(0x84F13E0)
#define MIHOYO_SOPHON_DOWNLOADER_ADD_SINGLEUPLOADTASKCALLBACK_OFFSET UNITYSDK_OFFSET(0x84F16F0)
#define MIHOYO_SOPHON_DOWNLOADER_ADD_STATECALLBACK_OFFSET UNITYSDK_OFFSET(0x84F0F20)
#define MIHOYO_SOPHON_DOWNLOADER_ALLOWBACKGROUNDMUSIC_OFFSET UNITYSDK_OFFSET(0x84F0E50)
#define MIHOYO_SOPHON_DOWNLOADER_CANCELCHUNKTASK_OFFSET UNITYSDK_OFFSET(0x84F0880)
#define MIHOYO_SOPHON_DOWNLOADER_CANCELDOWNLOADTASK_OFFSET UNITYSDK_OFFSET(0x84F0A30)
#define MIHOYO_SOPHON_DOWNLOADER_CANCELLDIFFTASK_OFFSET UNITYSDK_OFFSET(0x84F0D30)
#define MIHOYO_SOPHON_DOWNLOADER_CANCELUPLOADTASK_OFFSET UNITYSDK_OFFSET(0x84F1190)
#define MIHOYO_SOPHON_DOWNLOADER_INIT_OFFSET UNITYSDK_OFFSET(0x84F1040)
#define MIHOYO_SOPHON_DOWNLOADER_ONANDROIDLIVEINIT_OFFSET UNITYSDK_OFFSET(0x84F1620)
#define MIHOYO_SOPHON_DOWNLOADER_ONDOWNLOADERCHUNKTASKCALLBACK_OFFSET UNITYSDK_OFFSET(0x84F1810)
#define MIHOYO_SOPHON_DOWNLOADER_ONDOWNLOADERGROUPTASKCALLBACK_OFFSET UNITYSDK_OFFSET(0x84F0F90)
#define MIHOYO_SOPHON_DOWNLOADER_ONDOWNLOADERLDIFFTASKCALLBACK_OFFSET UNITYSDK_OFFSET(0x84F1240)
#define MIHOYO_SOPHON_DOWNLOADER_ONDOWNLOADERLOGHANDLER_OFFSET UNITYSDK_OFFSET(0x84F16B0)
#define MIHOYO_SOPHON_DOWNLOADER_ONDOWNLOADERSINGLETASKCALLBACK_OFFSET UNITYSDK_OFFSET(0x84F13B0)
#define MIHOYO_SOPHON_DOWNLOADER_ONDOWNLOADERSTATECALLBACK_OFFSET UNITYSDK_OFFSET(0x84F0AE0)
#define MIHOYO_SOPHON_DOWNLOADER_ONUPLOADERGROUPTASKCALLBACK_OFFSET UNITYSDK_OFFSET(0x84F0FB0)
#define MIHOYO_SOPHON_DOWNLOADER_ONUPLOADERSINGLETASKCALLBACK_OFFSET UNITYSDK_OFFSET(0x84F0930)
#define MIHOYO_SOPHON_DOWNLOADER_REMOVE_CHUNKTASKCALLBACK_OFFSET UNITYSDK_OFFSET(0x84F1640)
#define MIHOYO_SOPHON_DOWNLOADER_REMOVE_GROUPTASKCALLBACK_OFFSET UNITYSDK_OFFSET(0x84F1530)
#define MIHOYO_SOPHON_DOWNLOADER_REMOVE_GROUPUPLOADTASKCALLBACK_OFFSET UNITYSDK_OFFSET(0x84F1340)
#define MIHOYO_SOPHON_DOWNLOADER_REMOVE_LDIFFTASKCALLBACK_OFFSET UNITYSDK_OFFSET(0x84F0BE0)
#define MIHOYO_SOPHON_DOWNLOADER_REMOVE_LIVEINITLISTENER_OFFSET UNITYSDK_OFFSET(0x84F14C0)
#define MIHOYO_SOPHON_DOWNLOADER_REMOVE_LOGHANDLER_OFFSET UNITYSDK_OFFSET(0x84F09C0)
#define MIHOYO_SOPHON_DOWNLOADER_REMOVE_SINGLETASKCALLBACK_OFFSET UNITYSDK_OFFSET(0x84F1830)
#define MIHOYO_SOPHON_DOWNLOADER_REMOVE_SINGLEUPLOADTASKCALLBACK_OFFSET UNITYSDK_OFFSET(0x84F1260)
#define MIHOYO_SOPHON_DOWNLOADER_REMOVE_STATECALLBACK_OFFSET UNITYSDK_OFFSET(0x84F0CC0)
#define MIHOYO_SOPHON_DOWNLOADER_SETCONFIG_OFFSET UNITYSDK_OFFSET(0x84F1760)
#define MIHOYO_SOPHON_DOWNLOADER_SETLOGSWITCH_OFFSET UNITYSDK_OFFSET(0x84F16E0)
#define MIHOYO_SOPHON_DOWNLOADER_STARTCHUNKTASK_OFFSET UNITYSDK_OFFSET(0x84F0FD0)
#define MIHOYO_SOPHON_DOWNLOADER_STARTLDIFFTASK_OFFSET UNITYSDK_OFFSET(0x84F0950)
#define MIHOYO_SOPHON_DOWNLOADER__CTOR_OFFSET UNITYSDK_OFFSET(0x84F13D0)

namespace MiHoYo::Sophon
{
	inline static constexpr unsigned int Downloader_TypeDefinitionIndex = 46846;

	class Downloader : public ::System::Object
	{
	public:
		static ::MiHoYo::Sophon::Downloader_DownloaderSingleTaskCallback** StaticGet_SingleTaskCallback()
		{
			return (::MiHoYo::Sophon::Downloader_DownloaderSingleTaskCallback**)Il2CppClass::FromTypeDefinitionIndex(Downloader_TypeDefinitionIndex)->GetStaticField(0x5D20, 2);
		}
		static ::MiHoYo::Sophon::Downloader_DownloaderStateCallback** StaticGet_StateCallback()
		{
			return (::MiHoYo::Sophon::Downloader_DownloaderStateCallback**)Il2CppClass::FromTypeDefinitionIndex(Downloader_TypeDefinitionIndex)->GetStaticField(0x5D28, 2);
		}
		static ::MiHoYo::Sophon::Downloader_DownloaderGroupTaskCallback** StaticGet_GroupTaskCallback()
		{
			return (::MiHoYo::Sophon::Downloader_DownloaderGroupTaskCallback**)Il2CppClass::FromTypeDefinitionIndex(Downloader_TypeDefinitionIndex)->GetStaticField(0x5D30, 2);
		}
		static ::MiHoYo::Sophon::Downloader_DownloaderLDiffTaskCallback** StaticGet_LDiffTaskCallback()
		{
			return (::MiHoYo::Sophon::Downloader_DownloaderLDiffTaskCallback**)Il2CppClass::FromTypeDefinitionIndex(Downloader_TypeDefinitionIndex)->GetStaticField(0x5D38, 2);
		}
		static ::MiHoYo::Sophon::Downloader_DownloaderChunkTaskCallback** StaticGet_ChunkTaskCallback()
		{
			return (::MiHoYo::Sophon::Downloader_DownloaderChunkTaskCallback**)Il2CppClass::FromTypeDefinitionIndex(Downloader_TypeDefinitionIndex)->GetStaticField(0x5D40, 2);
		}
		static ::MiHoYo::Sophon::Downloader_UploaderGroupTaskCallback** StaticGet_GroupUploadTaskCallback()
		{
			return (::MiHoYo::Sophon::Downloader_UploaderGroupTaskCallback**)Il2CppClass::FromTypeDefinitionIndex(Downloader_TypeDefinitionIndex)->GetStaticField(0x5D48, 2);
		}
		static ::MiHoYo::Sophon::Downloader_DownloaderLogHandler** StaticGet_LogHandler()
		{
			return (::MiHoYo::Sophon::Downloader_DownloaderLogHandler**)Il2CppClass::FromTypeDefinitionIndex(Downloader_TypeDefinitionIndex)->GetStaticField(0x5D50, 2);
		}
		static ::MiHoYo::Sophon::Downloader_AndroidLiveInit** StaticGet_LiveInitListener()
		{
			return (::MiHoYo::Sophon::Downloader_AndroidLiveInit**)Il2CppClass::FromTypeDefinitionIndex(Downloader_TypeDefinitionIndex)->GetStaticField(0x5D58, 2);
		}
		static ::MiHoYo::Sophon::Downloader_UploaderSingleTaskCallback** StaticGet_SingleUploadTaskCallback()
		{
			return (::MiHoYo::Sophon::Downloader_UploaderSingleTaskCallback**)Il2CppClass::FromTypeDefinitionIndex(Downloader_TypeDefinitionIndex)->GetStaticField(0x5D60, 2);
		}
		static ::System::Boolean* StaticGet_initialize()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(Downloader_TypeDefinitionIndex)->GetStaticField(0x73F, 1);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADER__CTOR_OFFSET))(this);
		}

		static ::System::Void CancelChunkTask(::System::String* FACD45542242DFC4)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADER_CANCELCHUNKTASK_OFFSET))(FACD45542242DFC4);
		}

		static ::System::Void OnUploaderSingleTaskCallback(::System::String* E666A3DD6D9472AF)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADER_ONUPLOADERSINGLETASKCALLBACK_OFFSET))(E666A3DD6D9472AF);
		}

		static ::System::String* StartLDiffTask(::System::String* BDB1B0C2BB1F3569, ::System::String* FACD45542242DFC4)
		{
			return ((::System::String*(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADER_STARTLDIFFTASK_OFFSET))(BDB1B0C2BB1F3569, FACD45542242DFC4);
		}

		static ::System::Void remove_LogHandler(::MiHoYo::Sophon::Downloader_DownloaderLogHandler* E195662459BB85EA)
		{
			return ((::System::Void(*)(::MiHoYo::Sophon::Downloader_DownloaderLogHandler*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADER_REMOVE_LOGHANDLER_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void CancelDownloadTask(::System::String* FACD45542242DFC4)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADER_CANCELDOWNLOADTASK_OFFSET))(FACD45542242DFC4);
		}

		static ::System::Void OnDownloaderStateCallback(::MiHoYo::Sophon::Downloader_StateCallbackModel* E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::MiHoYo::Sophon::Downloader_StateCallbackModel*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADER_ONDOWNLOADERSTATECALLBACK_OFFSET))(E4A1E691C4AF0F81);
		}

		static ::System::String* AddUploadList(::MiHoYo::Sophon::Downloader_UploadList* E35136D3F9C59332, ::System::String* FACD45542242DFC4)
		{
			return ((::System::String*(*)(::MiHoYo::Sophon::Downloader_UploadList*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADER_ADDUPLOADLIST_OFFSET))(E35136D3F9C59332, FACD45542242DFC4);
		}

		static ::System::Void add_LDiffTaskCallback(::MiHoYo::Sophon::Downloader_DownloaderLDiffTaskCallback* E195662459BB85EA)
		{
			return ((::System::Void(*)(::MiHoYo::Sophon::Downloader_DownloaderLDiffTaskCallback*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADER_ADD_LDIFFTASKCALLBACK_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void remove_LDiffTaskCallback(::MiHoYo::Sophon::Downloader_DownloaderLDiffTaskCallback* E195662459BB85EA)
		{
			return ((::System::Void(*)(::MiHoYo::Sophon::Downloader_DownloaderLDiffTaskCallback*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADER_REMOVE_LDIFFTASKCALLBACK_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void add_GroupTaskCallback(::MiHoYo::Sophon::Downloader_DownloaderGroupTaskCallback* E195662459BB85EA)
		{
			return ((::System::Void(*)(::MiHoYo::Sophon::Downloader_DownloaderGroupTaskCallback*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADER_ADD_GROUPTASKCALLBACK_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void remove_StateCallback(::MiHoYo::Sophon::Downloader_DownloaderStateCallback* E195662459BB85EA)
		{
			return ((::System::Void(*)(::MiHoYo::Sophon::Downloader_DownloaderStateCallback*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADER_REMOVE_STATECALLBACK_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void CancelLDiffTask(::System::String* FACD45542242DFC4)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADER_CANCELLDIFFTASK_OFFSET))(FACD45542242DFC4);
		}

		static ::System::Void add_LogHandler(::MiHoYo::Sophon::Downloader_DownloaderLogHandler* E195662459BB85EA)
		{
			return ((::System::Void(*)(::MiHoYo::Sophon::Downloader_DownloaderLogHandler*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADER_ADD_LOGHANDLER_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void AllowBackgroundMusic(::System::Boolean B2496B24590517C5)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADER_ALLOWBACKGROUNDMUSIC_OFFSET))(B2496B24590517C5);
		}

		static ::System::Void add_ChunkTaskCallback(::MiHoYo::Sophon::Downloader_DownloaderChunkTaskCallback* E195662459BB85EA)
		{
			return ((::System::Void(*)(::MiHoYo::Sophon::Downloader_DownloaderChunkTaskCallback*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADER_ADD_CHUNKTASKCALLBACK_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void add_StateCallback(::MiHoYo::Sophon::Downloader_DownloaderStateCallback* E195662459BB85EA)
		{
			return ((::System::Void(*)(::MiHoYo::Sophon::Downloader_DownloaderStateCallback*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADER_ADD_STATECALLBACK_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void OnDownloaderGroupTaskCallback(::MiHoYo::Sophon::Downloader_GroupTaskCallbackModel* B192F72F356E6B86)
		{
			return ((::System::Void(*)(::MiHoYo::Sophon::Downloader_GroupTaskCallbackModel*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADER_ONDOWNLOADERGROUPTASKCALLBACK_OFFSET))(B192F72F356E6B86);
		}

		static ::System::Void OnUploaderGroupTaskCallback(::System::String* B192F72F356E6B86)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADER_ONUPLOADERGROUPTASKCALLBACK_OFFSET))(B192F72F356E6B86);
		}

		static ::System::String* StartChunkTask(::System::String* BDB1B0C2BB1F3569, ::System::String* FACD45542242DFC4)
		{
			return ((::System::String*(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADER_STARTCHUNKTASK_OFFSET))(BDB1B0C2BB1F3569, FACD45542242DFC4);
		}

		static ::System::Void Init(::System::String* AE1AD8736323B683, ::MiHoYo::Sophon::Downloader_Config* F060E33C3417F783, ::System::Int32 E0F57E2804CF0521, ::System::Int32 FA6A94DFE2259087, ::System::String* FC0035E93CA39D72, ::System::String* EE7BAD7D08F5004D, ::System::String* AA5B6A0E2D23903C)
		{
			return ((::System::Void(*)(::System::String*, ::MiHoYo::Sophon::Downloader_Config*, ::System::Int32, ::System::Int32, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADER_INIT_OFFSET))(AE1AD8736323B683, F060E33C3417F783, E0F57E2804CF0521, FA6A94DFE2259087, FC0035E93CA39D72, EE7BAD7D08F5004D, AA5B6A0E2D23903C);
		}

		static ::System::Void CancelUploadTask(::System::String* FACD45542242DFC4)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADER_CANCELUPLOADTASK_OFFSET))(FACD45542242DFC4);
		}

		static ::System::Void OnDownloaderLDiffTaskCallback(::System::String* EED91D3317DB01EB)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADER_ONDOWNLOADERLDIFFTASKCALLBACK_OFFSET))(EED91D3317DB01EB);
		}

		static ::System::Void remove_SingleUploadTaskCallback(::MiHoYo::Sophon::Downloader_UploaderSingleTaskCallback* E195662459BB85EA)
		{
			return ((::System::Void(*)(::MiHoYo::Sophon::Downloader_UploaderSingleTaskCallback*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADER_REMOVE_SINGLEUPLOADTASKCALLBACK_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void add_GroupUploadTaskCallback(::MiHoYo::Sophon::Downloader_UploaderGroupTaskCallback* E195662459BB85EA)
		{
			return ((::System::Void(*)(::MiHoYo::Sophon::Downloader_UploaderGroupTaskCallback*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADER_ADD_GROUPUPLOADTASKCALLBACK_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void remove_GroupUploadTaskCallback(::MiHoYo::Sophon::Downloader_UploaderGroupTaskCallback* E195662459BB85EA)
		{
			return ((::System::Void(*)(::MiHoYo::Sophon::Downloader_UploaderGroupTaskCallback*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADER_REMOVE_GROUPUPLOADTASKCALLBACK_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void OnDownloaderSingleTaskCallback(::MiHoYo::Sophon::Downloader_SingleTaskCallbackModel* E666A3DD6D9472AF)
		{
			return ((::System::Void(*)(::MiHoYo::Sophon::Downloader_SingleTaskCallbackModel*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADER_ONDOWNLOADERSINGLETASKCALLBACK_OFFSET))(E666A3DD6D9472AF);
		}

		static ::System::Void add_SingleTaskCallback(::MiHoYo::Sophon::Downloader_DownloaderSingleTaskCallback* E195662459BB85EA)
		{
			return ((::System::Void(*)(::MiHoYo::Sophon::Downloader_DownloaderSingleTaskCallback*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADER_ADD_SINGLETASKCALLBACK_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void add_LiveInitListener(::MiHoYo::Sophon::Downloader_AndroidLiveInit* E195662459BB85EA)
		{
			return ((::System::Void(*)(::MiHoYo::Sophon::Downloader_AndroidLiveInit*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADER_ADD_LIVEINITLISTENER_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void remove_LiveInitListener(::MiHoYo::Sophon::Downloader_AndroidLiveInit* E195662459BB85EA)
		{
			return ((::System::Void(*)(::MiHoYo::Sophon::Downloader_AndroidLiveInit*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADER_REMOVE_LIVEINITLISTENER_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void remove_GroupTaskCallback(::MiHoYo::Sophon::Downloader_DownloaderGroupTaskCallback* E195662459BB85EA)
		{
			return ((::System::Void(*)(::MiHoYo::Sophon::Downloader_DownloaderGroupTaskCallback*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADER_REMOVE_GROUPTASKCALLBACK_OFFSET))(E195662459BB85EA);
		}

		static ::System::String* AddDownloadList(::MiHoYo::Sophon::Downloader_DownloadList* E35136D3F9C59332, ::System::Boolean E6F0F25419D590FC, ::System::String* FACD45542242DFC4)
		{
			return ((::System::String*(*)(::MiHoYo::Sophon::Downloader_DownloadList*, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADER_ADDDOWNLOADLIST_OFFSET))(E35136D3F9C59332, E6F0F25419D590FC, FACD45542242DFC4);
		}

		static ::System::Void OnAndroidLiveInit(::System::Boolean B2496B24590517C5)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADER_ONANDROIDLIVEINIT_OFFSET))(B2496B24590517C5);
		}

		static ::System::Void remove_ChunkTaskCallback(::MiHoYo::Sophon::Downloader_DownloaderChunkTaskCallback* E195662459BB85EA)
		{
			return ((::System::Void(*)(::MiHoYo::Sophon::Downloader_DownloaderChunkTaskCallback*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADER_REMOVE_CHUNKTASKCALLBACK_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void OnDownloaderLogHandler(::MiHoYo::Sophon::Downloader_LogSeverity AFD9CE1D62DED79A, ::System::String* A3DC2552892DC9CF)
		{
			return ((::System::Void(*)(::MiHoYo::Sophon::Downloader_LogSeverity, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADER_ONDOWNLOADERLOGHANDLER_OFFSET))(AFD9CE1D62DED79A, A3DC2552892DC9CF);
		}

		static ::System::Void SetLogSwitch(::System::Boolean B2496B24590517C5)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADER_SETLOGSWITCH_OFFSET))(B2496B24590517C5);
		}

		static ::System::Void add_SingleUploadTaskCallback(::MiHoYo::Sophon::Downloader_UploaderSingleTaskCallback* E195662459BB85EA)
		{
			return ((::System::Void(*)(::MiHoYo::Sophon::Downloader_UploaderSingleTaskCallback*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADER_ADD_SINGLEUPLOADTASKCALLBACK_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void SetConfig(::System::String* F060E33C3417F783)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADER_SETCONFIG_OFFSET))(F060E33C3417F783);
		}

		static ::System::Void OnDownloaderChunkTaskCallback(::System::String* E1E911006A5DAD02)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADER_ONDOWNLOADERCHUNKTASKCALLBACK_OFFSET))(E1E911006A5DAD02);
		}

		static ::System::Void remove_SingleTaskCallback(::MiHoYo::Sophon::Downloader_DownloaderSingleTaskCallback* E195662459BB85EA)
		{
			return ((::System::Void(*)(::MiHoYo::Sophon::Downloader_DownloaderSingleTaskCallback*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADER_REMOVE_SINGLETASKCALLBACK_OFFSET))(E195662459BB85EA);
		}
	};
}
