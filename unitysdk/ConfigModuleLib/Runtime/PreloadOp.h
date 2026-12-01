#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOp.h"
#include "unitysdk/ConfigModuleLib/Runtime/ConfigModuleAccessObserver_Scope.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { class ConfigModule; }
namespace System { class String; }
namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CONFIGMODULELIB_RUNTIME_PRELOADOP_ADDLOAD_OFFSET UNITYSDK_OFFSET(0x20B1C6E0)
#define CONFIGMODULELIB_RUNTIME_PRELOADOP_BEGINLOADPHASE_OFFSET UNITYSDK_OFFSET(0x20B1CDE0)
#define CONFIGMODULELIB_RUNTIME_PRELOADOP_DEBUGRECORDONBEGINLOADPHASE_OFFSET UNITYSDK_OFFSET(0x20B1C540)
#define CONFIGMODULELIB_RUNTIME_PRELOADOP_DEBUGRECORDONDISPOSE_OFFSET UNITYSDK_OFFSET(0x20B1C600)
#define CONFIGMODULELIB_RUNTIME_PRELOADOP_DEBUGRECORDONSTARTLOAD_OFFSET UNITYSDK_OFFSET(0x20B1C4C0)
#define CONFIGMODULELIB_RUNTIME_PRELOADOP_DRIVELOADOP_OFFSET UNITYSDK_OFFSET(0x20B1D370)
#define CONFIGMODULELIB_RUNTIME_PRELOADOP_GET_ISRESOLVED_OFFSET UNITYSDK_OFFSET(0x20B1C9F0)
#define CONFIGMODULELIB_RUNTIME_PRELOADOP_GET_PROGRESS_OFFSET UNITYSDK_OFFSET(0x20B1CAE0)
#define CONFIGMODULELIB_RUNTIME_PRELOADOP_GET_TOTAL_OFFSET UNITYSDK_OFFSET(0x20B1CA00)
#define CONFIGMODULELIB_RUNTIME_PRELOADOP_LOADIMMEDIATE_OFFSET UNITYSDK_OFFSET(0x20B1CEC0)
#define CONFIGMODULELIB_RUNTIME_PRELOADOP_ONDISPOSE_OFFSET UNITYSDK_OFFSET(0x20B1D040)
#define CONFIGMODULELIB_RUNTIME_PRELOADOP_ONFINISH_OFFSET UNITYSDK_OFFSET(0x20B1CFF0)
#define CONFIGMODULELIB_RUNTIME_PRELOADOP_ONRESOLVEDONE_OFFSET UNITYSDK_OFFSET(0x20B1D0C0)
#define CONFIGMODULELIB_RUNTIME_PRELOADOP_SETRESOLVE_1_OFFSET UNITYSDK_OFFSET(0x20B1C900)
#define CONFIGMODULELIB_RUNTIME_PRELOADOP_SETRESOLVE_OFFSET UNITYSDK_OFFSET(0x20B1C7A0)
#define CONFIGMODULELIB_RUNTIME_PRELOADOP_STARTLOAD_OFFSET UNITYSDK_OFFSET(0x20B1CCC0)
#define CONFIGMODULELIB_RUNTIME_PRELOADOP__CTOR_OFFSET UNITYSDK_OFFSET(0x20B1C650)
#define CONFIGMODULELIB_RUNTIME_PRELOADOP___BASE_GET_PROGRESS_OFFSET UNITYSDK_OFFSET(0x20B1D4D0)
#define CONFIGMODULELIB_RUNTIME_PRELOADOP___BASE_GET_TOTAL_OFFSET UNITYSDK_OFFSET(0x20B1D620)
#define CONFIGMODULELIB_RUNTIME_PRELOADOP___BASE_ONDISPOSE_OFFSET UNITYSDK_OFFSET(0x20B1D630)
#define CONFIGMODULELIB_RUNTIME_PRELOADOP___BASE_ONFINISH_OFFSET UNITYSDK_OFFSET(0x20B1D6C0)

namespace ConfigModuleLib::Runtime
{
	inline static constexpr unsigned int PreloadOp_TypeDefinitionIndex = 8265;

	class PreloadOp : public ::ConfigModuleLib::Runtime::LoadOp
	{
	public:
		::System::String* _debugRecordPreloadPhase; // 0x30
		::System::Collections::Generic::List_1<::ConfigModuleLib::Runtime::LoadOp*>* _loadOps; // 0x38
		::System::Func_1<::System::Boolean>* _onResolved; // 0x40
		::ConfigModuleLib::Runtime::LoadOp* _resolveOp; // 0x48
		::System::Int32 _pendingLoadCount; // 0x50
		::System::Int32 _failedLoadCount; // 0x54

		::System::Void _ctor(::ConfigModuleLib::Runtime::ConfigModule* owner)
		{
			return ((::System::Void(*)(::PVOID, ::ConfigModuleLib::Runtime::ConfigModule*))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_PRELOADOP__CTOR_OFFSET))(this, owner);
		}

		::System::Void DebugRecordOnStartLoad()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_PRELOADOP_DEBUGRECORDONSTARTLOAD_OFFSET))(this);
		}

		::ConfigModuleLib::Runtime::ConfigModuleAccessObserver_Scope DebugRecordOnBeginLoadPhase()
		{
			return ((::ConfigModuleLib::Runtime::ConfigModuleAccessObserver_Scope(*)(::PVOID))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_PRELOADOP_DEBUGRECORDONBEGINLOADPHASE_OFFSET))(this);
		}

		::System::Void DebugRecordOnDispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_PRELOADOP_DEBUGRECORDONDISPOSE_OFFSET))(this);
		}

		::System::Void AddLoad(::ConfigModuleLib::Runtime::LoadOp* op)
		{
			return ((::System::Void(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadOp*))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_PRELOADOP_ADDLOAD_OFFSET))(this, op);
		}

		::System::Void SetResolve(::ConfigModuleLib::Runtime::LoadOp* op, ::System::Func_1<::System::Boolean>* onResolved)
		{
			return ((::System::Void(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadOp*, ::System::Func_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_PRELOADOP_SETRESOLVE_OFFSET))(this, op, onResolved);
		}

		::System::Void SetResolve_1(::ConfigModuleLib::Runtime::LoadOpHandle handle, ::System::Func_1<::System::Boolean>* onResolved)
		{
			return ((::System::Void(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadOpHandle, ::System::Func_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_PRELOADOP_SETRESOLVE_1_OFFSET))(this, handle, onResolved);
		}

		::System::Boolean get_IsResolved()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_PRELOADOP_GET_ISRESOLVED_OFFSET))(this);
		}

		::System::Int32 get_Total()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_PRELOADOP_GET_TOTAL_OFFSET))(this);
		}

		::System::Single get_Progress()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_PRELOADOP_GET_PROGRESS_OFFSET))(this);
		}

		::System::Void StartLoad()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_PRELOADOP_STARTLOAD_OFFSET))(this);
		}

		::System::Void LoadImmediate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_PRELOADOP_LOADIMMEDIATE_OFFSET))(this);
		}

		::System::Void OnFinish()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_PRELOADOP_ONFINISH_OFFSET))(this);
		}

		::System::Void OnDispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_PRELOADOP_ONDISPOSE_OFFSET))(this);
		}

		::System::Void OnResolveDone()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_PRELOADOP_ONRESOLVEDONE_OFFSET))(this);
		}

		::System::Void BeginLoadPhase()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_PRELOADOP_BEGINLOADPHASE_OFFSET))(this);
		}

		::System::Void DriveLoadOp(::ConfigModuleLib::Runtime::LoadOp* op)
		{
			return ((::System::Void(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadOp*))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_PRELOADOP_DRIVELOADOP_OFFSET))(this, op);
		}

		::System::Single __base_get_Progress()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_PRELOADOP___BASE_GET_PROGRESS_OFFSET))(this);
		}

		::System::Int32 __base_get_Total()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_PRELOADOP___BASE_GET_TOTAL_OFFSET))(this);
		}

		::System::Void __base_OnDispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_PRELOADOP___BASE_ONDISPOSE_OFFSET))(this);
		}

		::System::Void __base_OnFinish()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_PRELOADOP___BASE_ONFINISH_OFFSET))(this);
		}
	};
}
