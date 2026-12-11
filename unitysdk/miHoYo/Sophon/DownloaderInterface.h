#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::Sophon { class DownloaderInterface_SophonCallback; }
namespace MiHoYo::Sophon { class DownloaderInterface_SophonChunkTaskCallback; }
namespace MiHoYo::Sophon { class DownloaderInterface_SophonEngineCallback; }
namespace MiHoYo::Sophon { class DownloaderInterface_SophonGroupTaskCallback; }
namespace MiHoYo::Sophon { class DownloaderInterface_SophonLogMessageHandler; }
namespace MiHoYo::Sophon { class DownloaderInterface_SophonSingleTaskCallback; }
namespace System { class String; }
namespace System::Collections { class Hashtable; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_SOPHON_DOWNLOADERINTERFACE_ADDCHUNKTASKCALLBACK_OFFSET UNITYSDK_OFFSET(0x84258F0)
#define MIHOYO_SOPHON_DOWNLOADERINTERFACE_ADDGROUPTASKCALLBACK_OFFSET UNITYSDK_OFFSET(0x84252F0)
#define MIHOYO_SOPHON_DOWNLOADERINTERFACE_ADDGROUPUPLOADTASKCALLBACK_OFFSET UNITYSDK_OFFSET(0x8425120)
#define MIHOYO_SOPHON_DOWNLOADERINTERFACE_ADDLDIFFTASKCALLBACK_OFFSET UNITYSDK_OFFSET(0x8424D20)
#define MIHOYO_SOPHON_DOWNLOADERINTERFACE_ADDLOGCALLBACK_OFFSET UNITYSDK_OFFSET(0x84255A0)
#define MIHOYO_SOPHON_DOWNLOADERINTERFACE_ADDSINGLETASKCALLBACK_OFFSET UNITYSDK_OFFSET(0x8424B50)
#define MIHOYO_SOPHON_DOWNLOADERINTERFACE_ADDSINGLEUPLOADTASKCALLBACK_OFFSET UNITYSDK_OFFSET(0x8427020)
#define MIHOYO_SOPHON_DOWNLOADERINTERFACE_ADDSTATUSCALLBACK_OFFSET UNITYSDK_OFFSET(0x8427160)
#define MIHOYO_SOPHON_DOWNLOADERINTERFACE_CANCELCHUNKTASK_OFFSET UNITYSDK_OFFSET(0x8427F20)
#define MIHOYO_SOPHON_DOWNLOADERINTERFACE_CANCELLDIFFTASK_OFFSET UNITYSDK_OFFSET(0x84281F0)
#define MIHOYO_SOPHON_DOWNLOADERINTERFACE_CANCELTASK_OFFSET UNITYSDK_OFFSET(0x8425FA0)
#define MIHOYO_SOPHON_DOWNLOADERINTERFACE_CANCELUPLOADTASK_OFFSET UNITYSDK_OFFSET(0x8425810)
#define MIHOYO_SOPHON_DOWNLOADERINTERFACE_CHUNKTASKCALLBACK_OFFSET UNITYSDK_OFFSET(0x84245F0)
#define MIHOYO_SOPHON_DOWNLOADERINTERFACE_GROUPTASKCALLBACK_OFFSET UNITYSDK_OFFSET(0x8424450)
#define MIHOYO_SOPHON_DOWNLOADERINTERFACE_GROUPUPLOADTASKCALLBACK_OFFSET UNITYSDK_OFFSET(0x84242B0)
#define MIHOYO_SOPHON_DOWNLOADERINTERFACE_INIT_OFFSET UNITYSDK_OFFSET(0x84274B0)
#define MIHOYO_SOPHON_DOWNLOADERINTERFACE_LDIFFTASKCALLBACK_OFFSET UNITYSDK_OFFSET(0x8423CE0)
#define MIHOYO_SOPHON_DOWNLOADERINTERFACE_LOGDEBUG_OFFSET UNITYSDK_OFFSET(0x8426110)
#define MIHOYO_SOPHON_DOWNLOADERINTERFACE_LOGMESSAGEHANDLERCALLBACK_OFFSET UNITYSDK_OFFSET(0x84249D0)
#define MIHOYO_SOPHON_DOWNLOADERINTERFACE_REMOVECHUNKTASKCALLBACK_OFFSET UNITYSDK_OFFSET(0x8426B50)
#define MIHOYO_SOPHON_DOWNLOADERINTERFACE_REMOVEGROUPTASKCALLBACK_OFFSET UNITYSDK_OFFSET(0x8425AF0)
#define MIHOYO_SOPHON_DOWNLOADERINTERFACE_REMOVEGROUPUPLOADTASKCALLBACK_OFFSET UNITYSDK_OFFSET(0x8426770)
#define MIHOYO_SOPHON_DOWNLOADERINTERFACE_REMOVELDIFFTASKCALLBACK_OFFSET UNITYSDK_OFFSET(0x8426640)
#define MIHOYO_SOPHON_DOWNLOADERINTERFACE_REMOVELOGCALLBACK_OFFSET UNITYSDK_OFFSET(0x84256E0)
#define MIHOYO_SOPHON_DOWNLOADERINTERFACE_REMOVESINGLETASKCALLBACK_OFFSET UNITYSDK_OFFSET(0x8426EF0)
#define MIHOYO_SOPHON_DOWNLOADERINTERFACE_REMOVESINGLEUPLOADTASKCALLBACK_OFFSET UNITYSDK_OFFSET(0x84268A0)
#define MIHOYO_SOPHON_DOWNLOADERINTERFACE_REMOVESTATUSCALLBACK_OFFSET UNITYSDK_OFFSET(0x8428000)
#define MIHOYO_SOPHON_DOWNLOADERINTERFACE_REPORTINFO_OFFSET UNITYSDK_OFFSET(0x8426D00)
#define MIHOYO_SOPHON_DOWNLOADERINTERFACE_SETCONFIG_OFFSET UNITYSDK_OFFSET(0x8425430)
#define MIHOYO_SOPHON_DOWNLOADERINTERFACE_SETDOWNLOADLIST_OFFSET UNITYSDK_OFFSET(0x8427DA0)
#define MIHOYO_SOPHON_DOWNLOADERINTERFACE_SETLOGHANDLER_OFFSET UNITYSDK_OFFSET(0x84269D0)
#define MIHOYO_SOPHON_DOWNLOADERINTERFACE_SETUPLOADLIST_OFFSET UNITYSDK_OFFSET(0x84272A0)
#define MIHOYO_SOPHON_DOWNLOADERINTERFACE_SINGLETASKCALLBACK_OFFSET UNITYSDK_OFFSET(0x8423ED0)
#define MIHOYO_SOPHON_DOWNLOADERINTERFACE_SINGLEUPLOADTASKCALLBACK_OFFSET UNITYSDK_OFFSET(0x84240C0)
#define MIHOYO_SOPHON_DOWNLOADERINTERFACE_SOPHON_NATIVE_CANCELCHUNKTASK_OFFSET UNITYSDK_OFFSET(0x8427420)
#define MIHOYO_SOPHON_DOWNLOADERINTERFACE_SOPHON_NATIVE_CANCELLDIFFTASK_OFFSET UNITYSDK_OFFSET(0x8425260)
#define MIHOYO_SOPHON_DOWNLOADERINTERFACE_SOPHON_NATIVE_CANCELTASK_OFFSET UNITYSDK_OFFSET(0x8426080)
#define MIHOYO_SOPHON_DOWNLOADERINTERFACE_SOPHON_NATIVE_CANCELUPLOAD_OFFSET UNITYSDK_OFFSET(0x8424C90)
#define MIHOYO_SOPHON_DOWNLOADERINTERFACE_SOPHON_NATIVE_INITENV_OFFSET UNITYSDK_OFFSET(0x8426400)
#define MIHOYO_SOPHON_DOWNLOADERINTERFACE_SOPHON_NATIVE_RELEASE_OFFSET UNITYSDK_OFFSET(0x84250A0)
#define MIHOYO_SOPHON_DOWNLOADERINTERFACE_SOPHON_NATIVE_REMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0x8425C20)
#define MIHOYO_SOPHON_DOWNLOADERINTERFACE_SOPHON_NATIVE_REPORTTOKIBANA_OFFSET UNITYSDK_OFFSET(0x8426370)
#define MIHOYO_SOPHON_DOWNLOADERINTERFACE_SOPHON_NATIVE_REPORTTOLOGUPLOAD_OFFSET UNITYSDK_OFFSET(0x8425F10)
#define MIHOYO_SOPHON_DOWNLOADERINTERFACE_SOPHON_NATIVE_SETCHUNKTASKCALLBACK_OFFSET UNITYSDK_OFFSET(0x84264C0)
#define MIHOYO_SOPHON_DOWNLOADERINTERFACE_SOPHON_NATIVE_SETCONFIG_OFFSET UNITYSDK_OFFSET(0x8425510)
#define MIHOYO_SOPHON_DOWNLOADERINTERFACE_SOPHON_NATIVE_SETDOWNLOADLIST_OFFSET UNITYSDK_OFFSET(0x8425C90)
#define MIHOYO_SOPHON_DOWNLOADERINTERFACE_SOPHON_NATIVE_SETGROUPTASKCALLBACK_OFFSET UNITYSDK_OFFSET(0x8427BA0)
#define MIHOYO_SOPHON_DOWNLOADERINTERFACE_SOPHON_NATIVE_SETGROUPUPLOADTASKCALLBACK_OFFSET UNITYSDK_OFFSET(0x8426540)
#define MIHOYO_SOPHON_DOWNLOADERINTERFACE_SOPHON_NATIVE_SETLDIFFTASKCALLBACK_OFFSET UNITYSDK_OFFSET(0x84265C0)
#define MIHOYO_SOPHON_DOWNLOADERINTERFACE_SOPHON_NATIVE_SETLOGHANDLER_OFFSET UNITYSDK_OFFSET(0x8426AD0)
#define MIHOYO_SOPHON_DOWNLOADERINTERFACE_SOPHON_NATIVE_SETSINGLETASKCALLBACK_OFFSET UNITYSDK_OFFSET(0x8425E10)
#define MIHOYO_SOPHON_DOWNLOADERINTERFACE_SOPHON_NATIVE_SETSINGLEUPLOADTASKCALLBACK_OFFSET UNITYSDK_OFFSET(0x8425E90)
#define MIHOYO_SOPHON_DOWNLOADERINTERFACE_SOPHON_NATIVE_SETSTATECALLBACK_OFFSET UNITYSDK_OFFSET(0x8426C80)
#define MIHOYO_SOPHON_DOWNLOADERINTERFACE_SOPHON_NATIVE_SETUPLOADLIST_OFFSET UNITYSDK_OFFSET(0x8425D50)
#define MIHOYO_SOPHON_DOWNLOADERINTERFACE_SOPHON_NATIVE_STARTCHUNKTASK_OFFSET UNITYSDK_OFFSET(0x8424FE0)
#define MIHOYO_SOPHON_DOWNLOADERINTERFACE_SOPHON_NATIVE_STARTLDIFFTASK_OFFSET UNITYSDK_OFFSET(0x8425A30)
#define MIHOYO_SOPHON_DOWNLOADERINTERFACE_STARTCHUNKTASK_OFFSET UNITYSDK_OFFSET(0x8424E60)
#define MIHOYO_SOPHON_DOWNLOADERINTERFACE_STARTLDIFFTASK_OFFSET UNITYSDK_OFFSET(0x8427C20)
#define MIHOYO_SOPHON_DOWNLOADERINTERFACE_STATUSTASKCALLBACK_OFFSET UNITYSDK_OFFSET(0x84247E0)
#define MIHOYO_SOPHON_DOWNLOADERINTERFACE_TRACKINFO_OFFSET UNITYSDK_OFFSET(0x8426180)
#define MIHOYO_SOPHON_DOWNLOADERINTERFACE_UNSETLOGHANDLER_OFFSET UNITYSDK_OFFSET(0x8428130)
#define MIHOYO_SOPHON_DOWNLOADERINTERFACE__CCTOR_OFFSET UNITYSDK_OFFSET(0x84282D0)
#define MIHOYO_SOPHON_DOWNLOADERINTERFACE__CTOR_OFFSET UNITYSDK_OFFSET(0x84287F0)

namespace MiHoYo::Sophon
{
	inline static constexpr unsigned int DownloaderInterface_TypeDefinitionIndex = 46360;

	class DownloaderInterface : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::HashSet_1<::System::Object*>** StaticGet_log_callback()
		{
			return (::System::Collections::Generic::HashSet_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(DownloaderInterface_TypeDefinitionIndex)->GetStaticField(0x4E78, 2);
		}
		static ::System::Collections::Generic::List_1<::System::String*>** StaticGet_m_ldiffTaskResult()
		{
			return (::System::Collections::Generic::List_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(DownloaderInterface_TypeDefinitionIndex)->GetStaticField(0x4E80, 2);
		}
		static ::System::Collections::Generic::List_1<::System::String*>** StaticGet_m_statusTaskResult()
		{
			return (::System::Collections::Generic::List_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(DownloaderInterface_TypeDefinitionIndex)->GetStaticField(0x4E88, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>** StaticGet_m_lstGroupTaskResult()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(DownloaderInterface_TypeDefinitionIndex)->GetStaticField(0x4E90, 2);
		}
		static ::System::Collections::Generic::HashSet_1<::System::Object*>** StaticGet_single_task_callback()
		{
			return (::System::Collections::Generic::HashSet_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(DownloaderInterface_TypeDefinitionIndex)->GetStaticField(0x4E98, 2);
		}
		static ::System::Collections::Hashtable** StaticGet_group_task_callback()
		{
			return (::System::Collections::Hashtable**)Il2CppClass::FromTypeDefinitionIndex(DownloaderInterface_TypeDefinitionIndex)->GetStaticField(0x4EA0, 2);
		}
		static ::System::Collections::Generic::List_1<::System::String*>** StaticGet_m_chunkTaskResult()
		{
			return (::System::Collections::Generic::List_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(DownloaderInterface_TypeDefinitionIndex)->GetStaticField(0x4EA8, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>** StaticGet_m_lstGroupUploadTaskResult()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(DownloaderInterface_TypeDefinitionIndex)->GetStaticField(0x4EB0, 2);
		}
		static ::System::Collections::Hashtable** StaticGet_group_upload_task_callback()
		{
			return (::System::Collections::Hashtable**)Il2CppClass::FromTypeDefinitionIndex(DownloaderInterface_TypeDefinitionIndex)->GetStaticField(0x4EB8, 2);
		}
		static ::System::Collections::Generic::List_1<::System::String*>** StaticGet_m_singleTaskResult()
		{
			return (::System::Collections::Generic::List_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(DownloaderInterface_TypeDefinitionIndex)->GetStaticField(0x4EC0, 2);
		}
		static ::System::Collections::Generic::HashSet_1<::System::Object*>** StaticGet_chunk_task_callback()
		{
			return (::System::Collections::Generic::HashSet_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(DownloaderInterface_TypeDefinitionIndex)->GetStaticField(0x4EC8, 2);
		}
		static ::System::Collections::Generic::List_1<::System::String*>** StaticGet_m_singleUploadTaskResult()
		{
			return (::System::Collections::Generic::List_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(DownloaderInterface_TypeDefinitionIndex)->GetStaticField(0x4ED0, 2);
		}
		static ::System::Collections::Generic::HashSet_1<::System::Object*>** StaticGet_status_callback()
		{
			return (::System::Collections::Generic::HashSet_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(DownloaderInterface_TypeDefinitionIndex)->GetStaticField(0x4ED8, 2);
		}
		static ::System::Collections::Generic::HashSet_1<::System::Object*>** StaticGet_single_upload_task_callback()
		{
			return (::System::Collections::Generic::HashSet_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(DownloaderInterface_TypeDefinitionIndex)->GetStaticField(0x4EE0, 2);
		}
		static ::System::Collections::Generic::HashSet_1<::System::Object*>** StaticGet_ldiff_task_callback()
		{
			return (::System::Collections::Generic::HashSet_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(DownloaderInterface_TypeDefinitionIndex)->GetStaticField(0x4EE8, 2);
		}
		// static const ::System::String* MODULE_NAME; // 0x0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADERINTERFACE__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADERINTERFACE__CTOR_OFFSET))(this);
		}

		static ::System::Void AddSingleTaskCallback(::MiHoYo::Sophon::DownloaderInterface_SophonCallback* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::MiHoYo::Sophon::DownloaderInterface_SophonCallback*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADERINTERFACE_ADDSINGLETASKCALLBACK_OFFSET))(B3D271288425E9AB);
		}

		static ::System::Void Sophon_Native_CancelUpload(::System::String* FACD45542242DFC4)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADERINTERFACE_SOPHON_NATIVE_CANCELUPLOAD_OFFSET))(FACD45542242DFC4);
		}

		static ::System::Void LDiffTaskCallback(::System::String* FACD45542242DFC4, ::System::String* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADERINTERFACE_LDIFFTASKCALLBACK_OFFSET))(FACD45542242DFC4, EA4F97DD668BF1E6);
		}

		static ::System::Void AddLDiffTaskCallback(::System::String* FACD45542242DFC4, ::MiHoYo::Sophon::DownloaderInterface_SophonCallback* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::String*, ::MiHoYo::Sophon::DownloaderInterface_SophonCallback*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADERINTERFACE_ADDLDIFFTASKCALLBACK_OFFSET))(FACD45542242DFC4, B3D271288425E9AB);
		}

		static ::System::String* StartChunkTask(::System::String* BDB1B0C2BB1F3569, ::System::String* FACD45542242DFC4)
		{
			return ((::System::String*(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADERINTERFACE_STARTCHUNKTASK_OFFSET))(BDB1B0C2BB1F3569, FACD45542242DFC4);
		}

		static ::System::Void AddGroupUploadTaskCallback(::System::String* FACD45542242DFC4, ::MiHoYo::Sophon::DownloaderInterface_SophonCallback* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::String*, ::MiHoYo::Sophon::DownloaderInterface_SophonCallback*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADERINTERFACE_ADDGROUPUPLOADTASKCALLBACK_OFFSET))(FACD45542242DFC4, B3D271288425E9AB);
		}

		static ::System::Void Sophon_Native_CancelLDiffTask(::System::String* FACD45542242DFC4)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADERINTERFACE_SOPHON_NATIVE_CANCELLDIFFTASK_OFFSET))(FACD45542242DFC4);
		}

		static ::System::Void AddGroupTaskCallback(::System::String* FACD45542242DFC4, ::MiHoYo::Sophon::DownloaderInterface_SophonCallback* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::String*, ::MiHoYo::Sophon::DownloaderInterface_SophonCallback*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADERINTERFACE_ADDGROUPTASKCALLBACK_OFFSET))(FACD45542242DFC4, B3D271288425E9AB);
		}

		static ::System::Void SetConfig(::System::String* B3375379E3395A1E)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADERINTERFACE_SETCONFIG_OFFSET))(B3375379E3395A1E);
		}

		static ::System::Void AddLogCallback(::MiHoYo::Sophon::DownloaderInterface_SophonLogMessageHandler* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::MiHoYo::Sophon::DownloaderInterface_SophonLogMessageHandler*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADERINTERFACE_ADDLOGCALLBACK_OFFSET))(B3D271288425E9AB);
		}

		static ::System::Void RemoveLogCallback(::MiHoYo::Sophon::DownloaderInterface_SophonLogMessageHandler* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::MiHoYo::Sophon::DownloaderInterface_SophonLogMessageHandler*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADERINTERFACE_REMOVELOGCALLBACK_OFFSET))(B3D271288425E9AB);
		}

		static ::System::Void CancelUploadTask(::System::String* FACD45542242DFC4)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADERINTERFACE_CANCELUPLOADTASK_OFFSET))(FACD45542242DFC4);
		}

		static ::System::Void AddChunkTaskCallback(::System::String* FACD45542242DFC4, ::MiHoYo::Sophon::DownloaderInterface_SophonCallback* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::String*, ::MiHoYo::Sophon::DownloaderInterface_SophonCallback*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADERINTERFACE_ADDCHUNKTASKCALLBACK_OFFSET))(FACD45542242DFC4, B3D271288425E9AB);
		}

		static ::System::IntPtr Sophon_Native_StartLDiffTask(::System::String* BDB1B0C2BB1F3569, ::System::String* FACD45542242DFC4)
		{
			return ((::System::IntPtr(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADERINTERFACE_SOPHON_NATIVE_STARTLDIFFTASK_OFFSET))(BDB1B0C2BB1F3569, FACD45542242DFC4);
		}

		static ::System::Void RemoveGroupTaskCallback(::MiHoYo::Sophon::DownloaderInterface_SophonCallback* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::MiHoYo::Sophon::DownloaderInterface_SophonCallback*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADERINTERFACE_REMOVEGROUPTASKCALLBACK_OFFSET))(B3D271288425E9AB);
		}

		static ::System::Void SingleTaskCallback(::System::String* AB9B00FB951CB094, ::System::String* FACD45542242DFC4, ::System::String* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADERINTERFACE_SINGLETASKCALLBACK_OFFSET))(AB9B00FB951CB094, FACD45542242DFC4, EA4F97DD668BF1E6);
		}

		static ::System::Void Sophon_Native_RemoveCallback()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADERINTERFACE_SOPHON_NATIVE_REMOVECALLBACK_OFFSET))();
		}

		static ::System::IntPtr Sophon_Native_SetDownloadList(::System::String* E35136D3F9C59332, ::System::String* FACD45542242DFC4)
		{
			return ((::System::IntPtr(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADERINTERFACE_SOPHON_NATIVE_SETDOWNLOADLIST_OFFSET))(E35136D3F9C59332, FACD45542242DFC4);
		}

		static ::System::IntPtr Sophon_Native_SetUploadList(::System::String* E35136D3F9C59332, ::System::String* FACD45542242DFC4)
		{
			return ((::System::IntPtr(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADERINTERFACE_SOPHON_NATIVE_SETUPLOADLIST_OFFSET))(E35136D3F9C59332, FACD45542242DFC4);
		}

		static ::System::Void Sophon_Native_SetSingleTaskCallback(::MiHoYo::Sophon::DownloaderInterface_SophonSingleTaskCallback* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::MiHoYo::Sophon::DownloaderInterface_SophonSingleTaskCallback*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADERINTERFACE_SOPHON_NATIVE_SETSINGLETASKCALLBACK_OFFSET))(B3D271288425E9AB);
		}

		static ::System::Void Sophon_Native_SetSingleUploadTaskCallback(::MiHoYo::Sophon::DownloaderInterface_SophonSingleTaskCallback* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::MiHoYo::Sophon::DownloaderInterface_SophonSingleTaskCallback*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADERINTERFACE_SOPHON_NATIVE_SETSINGLEUPLOADTASKCALLBACK_OFFSET))(B3D271288425E9AB);
		}

		static ::System::Void Sophon_Native_ReportToLogUpload(::System::String* BF5E592DA2EF5E13)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADERINTERFACE_SOPHON_NATIVE_REPORTTOLOGUPLOAD_OFFSET))(BF5E592DA2EF5E13);
		}

		static ::System::Void CancelTask(::System::String* FACD45542242DFC4)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADERINTERFACE_CANCELTASK_OFFSET))(FACD45542242DFC4);
		}

		static ::System::Void LogDebug(::System::String* A3DC2552892DC9CF)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADERINTERFACE_LOGDEBUG_OFFSET))(A3DC2552892DC9CF);
		}

		static ::System::Void TrackInfo(::System::String* B3024CD6CFE45067)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADERINTERFACE_TRACKINFO_OFFSET))(B3024CD6CFE45067);
		}

		static ::System::IntPtr Sophon_Native_StartChunkTask(::System::String* BDB1B0C2BB1F3569, ::System::String* FACD45542242DFC4)
		{
			return ((::System::IntPtr(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADERINTERFACE_SOPHON_NATIVE_STARTCHUNKTASK_OFFSET))(BDB1B0C2BB1F3569, FACD45542242DFC4);
		}

		static ::System::Void Sophon_Native_InitEnv(::System::String* BC0ECE0623E7FA5D, ::System::String* F060E33C3417F783, ::System::Int32 AEE6C9605C127A29, ::System::Int32 EE7B9494F649C744)
		{
			return ((::System::Void(*)(::System::String*, ::System::String*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADERINTERFACE_SOPHON_NATIVE_INITENV_OFFSET))(BC0ECE0623E7FA5D, F060E33C3417F783, AEE6C9605C127A29, EE7B9494F649C744);
		}

		static ::System::Void Sophon_Native_SetChunkTaskCallback(::MiHoYo::Sophon::DownloaderInterface_SophonChunkTaskCallback* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::MiHoYo::Sophon::DownloaderInterface_SophonChunkTaskCallback*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADERINTERFACE_SOPHON_NATIVE_SETCHUNKTASKCALLBACK_OFFSET))(B3D271288425E9AB);
		}

		static ::System::Void Sophon_Native_SetGroupUploadTaskCallback(::MiHoYo::Sophon::DownloaderInterface_SophonGroupTaskCallback* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::MiHoYo::Sophon::DownloaderInterface_SophonGroupTaskCallback*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADERINTERFACE_SOPHON_NATIVE_SETGROUPUPLOADTASKCALLBACK_OFFSET))(B3D271288425E9AB);
		}

		static ::System::Void Sophon_Native_SetLDiffTaskCallback(::MiHoYo::Sophon::DownloaderInterface_SophonChunkTaskCallback* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::MiHoYo::Sophon::DownloaderInterface_SophonChunkTaskCallback*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADERINTERFACE_SOPHON_NATIVE_SETLDIFFTASKCALLBACK_OFFSET))(B3D271288425E9AB);
		}

		static ::System::Void SingleUploadTaskCallback(::System::String* AB9B00FB951CB094, ::System::String* FACD45542242DFC4, ::System::String* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADERINTERFACE_SINGLEUPLOADTASKCALLBACK_OFFSET))(AB9B00FB951CB094, FACD45542242DFC4, EA4F97DD668BF1E6);
		}

		static ::System::Void Sophon_Native_ReportToKibana(::System::String* BF5E592DA2EF5E13)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADERINTERFACE_SOPHON_NATIVE_REPORTTOKIBANA_OFFSET))(BF5E592DA2EF5E13);
		}

		static ::System::Void RemoveLDiffTaskCallback(::MiHoYo::Sophon::DownloaderInterface_SophonCallback* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::MiHoYo::Sophon::DownloaderInterface_SophonCallback*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADERINTERFACE_REMOVELDIFFTASKCALLBACK_OFFSET))(B3D271288425E9AB);
		}

		static ::System::Void GroupUploadTaskCallback(::System::String* FACD45542242DFC4, ::System::String* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADERINTERFACE_GROUPUPLOADTASKCALLBACK_OFFSET))(FACD45542242DFC4, EA4F97DD668BF1E6);
		}

		static ::System::Void RemoveGroupUploadTaskCallback(::MiHoYo::Sophon::DownloaderInterface_SophonCallback* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::MiHoYo::Sophon::DownloaderInterface_SophonCallback*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADERINTERFACE_REMOVEGROUPUPLOADTASKCALLBACK_OFFSET))(B3D271288425E9AB);
		}

		static ::System::Void Sophon_Native_CancelTask(::System::String* FACD45542242DFC4)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADERINTERFACE_SOPHON_NATIVE_CANCELTASK_OFFSET))(FACD45542242DFC4);
		}

		static ::System::Void RemoveSingleUploadTaskCallback(::MiHoYo::Sophon::DownloaderInterface_SophonCallback* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::MiHoYo::Sophon::DownloaderInterface_SophonCallback*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADERINTERFACE_REMOVESINGLEUPLOADTASKCALLBACK_OFFSET))(B3D271288425E9AB);
		}

		static ::System::Void GroupTaskCallback(::System::String* FACD45542242DFC4, ::System::String* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADERINTERFACE_GROUPTASKCALLBACK_OFFSET))(FACD45542242DFC4, EA4F97DD668BF1E6);
		}

		static ::System::Void SetLogHandler()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADERINTERFACE_SETLOGHANDLER_OFFSET))();
		}

		static ::System::Void RemoveChunkTaskCallback(::MiHoYo::Sophon::DownloaderInterface_SophonCallback* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::MiHoYo::Sophon::DownloaderInterface_SophonCallback*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADERINTERFACE_REMOVECHUNKTASKCALLBACK_OFFSET))(B3D271288425E9AB);
		}

		static ::System::Void Sophon_Native_SetConfig(::System::String* F060E33C3417F783)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADERINTERFACE_SOPHON_NATIVE_SETCONFIG_OFFSET))(F060E33C3417F783);
		}

		static ::System::Void Sophon_Native_SetStateCallback(::MiHoYo::Sophon::DownloaderInterface_SophonEngineCallback* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::MiHoYo::Sophon::DownloaderInterface_SophonEngineCallback*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADERINTERFACE_SOPHON_NATIVE_SETSTATECALLBACK_OFFSET))(B3D271288425E9AB);
		}

		static ::System::Void ReportInfo(::System::String* B3024CD6CFE45067)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADERINTERFACE_REPORTINFO_OFFSET))(B3024CD6CFE45067);
		}

		static ::System::Void RemoveSingleTaskCallback(::MiHoYo::Sophon::DownloaderInterface_SophonCallback* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::MiHoYo::Sophon::DownloaderInterface_SophonCallback*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADERINTERFACE_REMOVESINGLETASKCALLBACK_OFFSET))(B3D271288425E9AB);
		}

		static ::System::Void AddSingleUploadTaskCallback(::MiHoYo::Sophon::DownloaderInterface_SophonCallback* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::MiHoYo::Sophon::DownloaderInterface_SophonCallback*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADERINTERFACE_ADDSINGLEUPLOADTASKCALLBACK_OFFSET))(B3D271288425E9AB);
		}

		static ::System::Void ChunkTaskCallback(::System::String* FACD45542242DFC4, ::System::String* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADERINTERFACE_CHUNKTASKCALLBACK_OFFSET))(FACD45542242DFC4, EA4F97DD668BF1E6);
		}

		static ::System::Void AddStatusCallback(::MiHoYo::Sophon::DownloaderInterface_SophonCallback* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::MiHoYo::Sophon::DownloaderInterface_SophonCallback*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADERINTERFACE_ADDSTATUSCALLBACK_OFFSET))(B3D271288425E9AB);
		}

		static ::System::Void StatusTaskCallback(::System::String* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADERINTERFACE_STATUSTASKCALLBACK_OFFSET))(EA4F97DD668BF1E6);
		}

		static ::System::String* SetUploadList(::System::String* E0D11A4973D62126, ::System::String* FACD45542242DFC4)
		{
			return ((::System::String*(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADERINTERFACE_SETUPLOADLIST_OFFSET))(E0D11A4973D62126, FACD45542242DFC4);
		}

		static ::System::Void Sophon_Native_CancelChunkTask(::System::String* FACD45542242DFC4)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADERINTERFACE_SOPHON_NATIVE_CANCELCHUNKTASK_OFFSET))(FACD45542242DFC4);
		}

		static ::System::Void Init(::System::String* F3750C4E81B54C2E, ::System::String* F060E33C3417F783, ::System::Int32 E0F57E2804CF0521, ::System::Int32 FA6A94DFE2259087)
		{
			return ((::System::Void(*)(::System::String*, ::System::String*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADERINTERFACE_INIT_OFFSET))(F3750C4E81B54C2E, F060E33C3417F783, E0F57E2804CF0521, FA6A94DFE2259087);
		}

		static ::System::String* StartLDiffTask(::System::String* BDB1B0C2BB1F3569, ::System::String* FACD45542242DFC4)
		{
			return ((::System::String*(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADERINTERFACE_STARTLDIFFTASK_OFFSET))(BDB1B0C2BB1F3569, FACD45542242DFC4);
		}

		static ::System::String* SetDownloadList(::System::String* E823988B4D946805, ::System::String* FACD45542242DFC4)
		{
			return ((::System::String*(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADERINTERFACE_SETDOWNLOADLIST_OFFSET))(E823988B4D946805, FACD45542242DFC4);
		}

		static ::System::Void CancelChunkTask(::System::String* FACD45542242DFC4)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADERINTERFACE_CANCELCHUNKTASK_OFFSET))(FACD45542242DFC4);
		}

		static ::System::Void LogMessageHandlerCallback(::System::Int32 AFD9CE1D62DED79A, ::System::String* BEFB0C0C19424156, ::System::Int32 FE365B8C6E97B6BF, ::System::Int32 F31028FC29946D35, ::System::String* A3DC2552892DC9CF)
		{
			return ((::System::Void(*)(::System::Int32, ::System::String*, ::System::Int32, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADERINTERFACE_LOGMESSAGEHANDLERCALLBACK_OFFSET))(AFD9CE1D62DED79A, BEFB0C0C19424156, FE365B8C6E97B6BF, F31028FC29946D35, A3DC2552892DC9CF);
		}

		static ::System::Void RemoveStatusCallback(::MiHoYo::Sophon::DownloaderInterface_SophonCallback* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::MiHoYo::Sophon::DownloaderInterface_SophonCallback*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADERINTERFACE_REMOVESTATUSCALLBACK_OFFSET))(B3D271288425E9AB);
		}

		static ::System::Void Sophon_Native_SetGroupTaskCallback(::MiHoYo::Sophon::DownloaderInterface_SophonGroupTaskCallback* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::MiHoYo::Sophon::DownloaderInterface_SophonGroupTaskCallback*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADERINTERFACE_SOPHON_NATIVE_SETGROUPTASKCALLBACK_OFFSET))(B3D271288425E9AB);
		}

		static ::System::Void UnsetLogHandler()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADERINTERFACE_UNSETLOGHANDLER_OFFSET))();
		}

		static ::System::Void Sophon_Native_SetLogHandler(::MiHoYo::Sophon::DownloaderInterface_SophonLogMessageHandler* FB24A3D5CE80D662)
		{
			return ((::System::Void(*)(::MiHoYo::Sophon::DownloaderInterface_SophonLogMessageHandler*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADERINTERFACE_SOPHON_NATIVE_SETLOGHANDLER_OFFSET))(FB24A3D5CE80D662);
		}

		static ::System::Void CancelLDiffTask(::System::String* FACD45542242DFC4)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADERINTERFACE_CANCELLDIFFTASK_OFFSET))(FACD45542242DFC4);
		}

		static ::System::Void Sophon_Native_Release(::System::IntPtr FC7EA55A91E1CADA)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADERINTERFACE_SOPHON_NATIVE_RELEASE_OFFSET))(FC7EA55A91E1CADA);
		}
	};
}
