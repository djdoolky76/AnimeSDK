#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpStatus.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/ConfigModuleLib/Runtime/ConfigModuleAccessObserver_LoadMark.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOp_DebugRecordSyncLoadMark.h"

namespace ConfigModuleLib::Runtime { class ConfigModule; }
namespace System { class Action; }
namespace System { class Type; }

#define CONFIGMODULELIB_RUNTIME_LOADOP_ADDCOMPLETECALLBACK_OFFSET UNITYSDK_OFFSET(0x205A7CD0)
#define CONFIGMODULELIB_RUNTIME_LOADOP_ADDRESOLVEDCALLBACK_OFFSET UNITYSDK_OFFSET(0x205A7D90)
#define CONFIGMODULELIB_RUNTIME_LOADOP_DEBUGRECORDONPRELOAD_OFFSET UNITYSDK_OFFSET(0x205A7380)
#define CONFIGMODULELIB_RUNTIME_LOADOP_DEBUGRECORDONREADY_OFFSET UNITYSDK_OFFSET(0x205A73C0)
#define CONFIGMODULELIB_RUNTIME_LOADOP_DEBUGRECORDONSYNCLOADBEGIN_OFFSET UNITYSDK_OFFSET(0x205A7460)
#define CONFIGMODULELIB_RUNTIME_LOADOP_DEBUGRECORDONSYNCLOADEND_OFFSET UNITYSDK_OFFSET(0x205A7600)
#define CONFIGMODULELIB_RUNTIME_LOADOP_DEBUGRECORDONSYNCLOAD_OFFSET UNITYSDK_OFFSET(0x205A7400)
#define CONFIGMODULELIB_RUNTIME_LOADOP_DISPOSE_OFFSET UNITYSDK_OFFSET(0x205A7B40)
#define CONFIGMODULELIB_RUNTIME_LOADOP_FINISH_OFFSET UNITYSDK_OFFSET(0x205A7BD0)
#define CONFIGMODULELIB_RUNTIME_LOADOP_GET_ISDISPOSED_OFFSET UNITYSDK_OFFSET(0x205A7860)
#define CONFIGMODULELIB_RUNTIME_LOADOP_GET_ISDONE_OFFSET UNITYSDK_OFFSET(0x205A77D0)
#define CONFIGMODULELIB_RUNTIME_LOADOP_GET_ISFAILED_OFFSET UNITYSDK_OFFSET(0x205A7840)
#define CONFIGMODULELIB_RUNTIME_LOADOP_GET_ISLOADED_OFFSET UNITYSDK_OFFSET(0x205A7850)
#define CONFIGMODULELIB_RUNTIME_LOADOP_GET_ISRESOLVED_OFFSET UNITYSDK_OFFSET(0x205A7720)
#define CONFIGMODULELIB_RUNTIME_LOADOP_GET_OWNERTYPE_OFFSET UNITYSDK_OFFSET(0x205A7870)
#define CONFIGMODULELIB_RUNTIME_LOADOP_GET_PROGRESS_OFFSET UNITYSDK_OFFSET(0x205A7740)
#define CONFIGMODULELIB_RUNTIME_LOADOP_GET_STATUS_OFFSET UNITYSDK_OFFSET(0x205A7820)
#define CONFIGMODULELIB_RUNTIME_LOADOP_GET_TOTAL_OFFSET UNITYSDK_OFFSET(0x205A7730)
#define CONFIGMODULELIB_RUNTIME_LOADOP_LOADASYNC_OFFSET UNITYSDK_OFFSET(0x205A7990)
#define CONFIGMODULELIB_RUNTIME_LOADOP_NOTIFYCOMPLETE_OFFSET UNITYSDK_OFFSET(0x205A7EE0)
#define CONFIGMODULELIB_RUNTIME_LOADOP_NOTIFYRESOLVED_OFFSET UNITYSDK_OFFSET(0x205A7E80)
#define CONFIGMODULELIB_RUNTIME_LOADOP_ONDISPOSE_OFFSET UNITYSDK_OFFSET(0x205A76E0)
#define CONFIGMODULELIB_RUNTIME_LOADOP_ONFINISH_OFFSET UNITYSDK_OFFSET(0x205A76A0)
#define CONFIGMODULELIB_RUNTIME_LOADOP_ONSTART_OFFSET UNITYSDK_OFFSET(0x205A7660)
#define CONFIGMODULELIB_RUNTIME_LOADOP_SET_OWNERTYPE_OFFSET UNITYSDK_OFFSET(0x205A7880)
#define CONFIGMODULELIB_RUNTIME_LOADOP_SET_STATUS_OFFSET UNITYSDK_OFFSET(0x205A7830)
#define CONFIGMODULELIB_RUNTIME_LOADOP_WAITFORCOMPLETION_OFFSET UNITYSDK_OFFSET(0x205A7A10)
#define CONFIGMODULELIB_RUNTIME_LOADOP__CTOR_OFFSET UNITYSDK_OFFSET(0x205A7890)

namespace ConfigModuleLib::Runtime
{
	inline static constexpr unsigned int LoadOp_TypeDefinitionIndex = 8180;

	class LoadOp : public ::System::Object
	{
	public:
		::System::Type* _OwnerType_k__BackingField; // 0x10
		::System::Action* _onResolvedNotify; // 0x18
		::System::Action* _onComplete; // 0x20
		::ConfigModuleLib::Runtime::LoadOpStatus _Status_k__BackingField; // 0x28

		::System::Void _ctor(::ConfigModuleLib::Runtime::ConfigModule* owner)
		{
			return ((::System::Void(*)(::PVOID, ::ConfigModuleLib::Runtime::ConfigModule*))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_LOADOP__CTOR_OFFSET))(this, owner);
		}

		::System::Void DebugRecordOnPreload()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_LOADOP_DEBUGRECORDONPRELOAD_OFFSET))(this);
		}

		::System::Void DebugRecordOnReady()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_LOADOP_DEBUGRECORDONREADY_OFFSET))(this);
		}

		::System::Void DebugRecordOnSyncLoad(::ConfigModuleLib::Runtime::ConfigModuleAccessObserver_LoadMark mark)
		{
			return ((::System::Void(*)(::PVOID, ::ConfigModuleLib::Runtime::ConfigModuleAccessObserver_LoadMark))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_LOADOP_DEBUGRECORDONSYNCLOAD_OFFSET))(this, mark);
		}

		::ConfigModuleLib::Runtime::LoadOp_DebugRecordSyncLoadMark DebugRecordOnSyncLoadBegin(::System::Boolean cold)
		{
			return ((::ConfigModuleLib::Runtime::LoadOp_DebugRecordSyncLoadMark(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_LOADOP_DEBUGRECORDONSYNCLOADBEGIN_OFFSET))(this, cold);
		}

		::System::Void DebugRecordOnSyncLoadEnd(::ConfigModuleLib::Runtime::LoadOp_DebugRecordSyncLoadMark mark)
		{
			return ((::System::Void(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadOp_DebugRecordSyncLoadMark))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_LOADOP_DEBUGRECORDONSYNCLOADEND_OFFSET))(this, mark);
		}

		::System::Void OnStart()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_LOADOP_ONSTART_OFFSET))(this);
		}

		::System::Void OnFinish()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_LOADOP_ONFINISH_OFFSET))(this);
		}

		::System::Void OnDispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_LOADOP_ONDISPOSE_OFFSET))(this);
		}

		::System::Boolean get_IsResolved()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_LOADOP_GET_ISRESOLVED_OFFSET))(this);
		}

		::System::Int32 get_Total()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_LOADOP_GET_TOTAL_OFFSET))(this);
		}

		::System::Single get_Progress()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_LOADOP_GET_PROGRESS_OFFSET))(this);
		}

		::ConfigModuleLib::Runtime::LoadOpStatus get_Status()
		{
			return ((::ConfigModuleLib::Runtime::LoadOpStatus(*)(::PVOID))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_LOADOP_GET_STATUS_OFFSET))(this);
		}

		::System::Void set_Status(::ConfigModuleLib::Runtime::LoadOpStatus value)
		{
			return ((::System::Void(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadOpStatus))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_LOADOP_SET_STATUS_OFFSET))(this, value);
		}

		::System::Boolean get_IsDone()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_LOADOP_GET_ISDONE_OFFSET))(this);
		}

		::System::Boolean get_IsFailed()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_LOADOP_GET_ISFAILED_OFFSET))(this);
		}

		::System::Boolean get_IsLoaded()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_LOADOP_GET_ISLOADED_OFFSET))(this);
		}

		::System::Boolean get_IsDisposed()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_LOADOP_GET_ISDISPOSED_OFFSET))(this);
		}

		::System::Type* get_OwnerType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_LOADOP_GET_OWNERTYPE_OFFSET))(this);
		}

		::System::Void set_OwnerType(::System::Type* value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_LOADOP_SET_OWNERTYPE_OFFSET))(this, value);
		}

		::System::Void LoadAsync()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_LOADOP_LOADASYNC_OFFSET))(this);
		}

		::System::Boolean WaitForCompletion()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_LOADOP_WAITFORCOMPLETION_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_LOADOP_DISPOSE_OFFSET))(this);
		}

		::System::Void AddCompleteCallback(::System::Action* onComplete)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_LOADOP_ADDCOMPLETECALLBACK_OFFSET))(this, onComplete);
		}

		::System::Void AddResolvedCallback(::System::Action* onResolved)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_LOADOP_ADDRESOLVEDCALLBACK_OFFSET))(this, onResolved);
		}

		::System::Void NotifyResolved()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_LOADOP_NOTIFYRESOLVED_OFFSET))(this);
		}

		::System::Void Finish(::System::Boolean failed)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_LOADOP_FINISH_OFFSET))(this, failed);
		}

		::System::Void NotifyComplete()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_LOADOP_NOTIFYCOMPLETE_OFFSET))(this);
		}
	};
}
