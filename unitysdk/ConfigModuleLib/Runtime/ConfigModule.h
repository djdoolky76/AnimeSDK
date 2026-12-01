#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { class LoadOp; }
namespace ConfigModuleLib::Runtime { class PreloadOp; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CONFIGMODULELIB_RUNTIME_CONFIGMODULE_ACCESSDECLAREDOPSFORDIAGNOSTICS_OFFSET UNITYSDK_OFFSET(0x2087ACE0)
#define CONFIGMODULELIB_RUNTIME_CONFIGMODULE_CHECKALIVE_OFFSET UNITYSDK_OFFSET(0x2087A1F0)
#define CONFIGMODULELIB_RUNTIME_CONFIGMODULE_CREATEPRELOADOP_1_OFFSET UNITYSDK_OFFSET(0x2087A5F0)
#define CONFIGMODULELIB_RUNTIME_CONFIGMODULE_CREATEPRELOADOP_OFFSET UNITYSDK_OFFSET(0x2087A4E0)
#define CONFIGMODULELIB_RUNTIME_CONFIGMODULE_DEBUGRECORDONUNLOAD_OFFSET UNITYSDK_OFFSET(0x2087B380)
#define CONFIGMODULELIB_RUNTIME_CONFIGMODULE_DISPOSEALLOPS_OFFSET UNITYSDK_OFFSET(0x2087ADF0)
#define CONFIGMODULELIB_RUNTIME_CONFIGMODULE_DISPOSEMODULE_OFFSET UNITYSDK_OFFSET(0x2087B200)
#define CONFIGMODULELIB_RUNTIME_CONFIGMODULE_DISPOSESUBMODULES_OFFSET UNITYSDK_OFFSET(0x2087B080)
#define CONFIGMODULELIB_RUNTIME_CONFIGMODULE_GET_DECLAREDOPS_OFFSET UNITYSDK_OFFSET(0x2087A980)
#define CONFIGMODULELIB_RUNTIME_CONFIGMODULE_GET_ISDISPOSED_OFFSET UNITYSDK_OFFSET(0x2087B320)
#define CONFIGMODULELIB_RUNTIME_CONFIGMODULE_ONDISPOSE_OFFSET UNITYSDK_OFFSET(0x2087B340)
#define CONFIGMODULELIB_RUNTIME_CONFIGMODULE_PRELOADALLOPS_OFFSET UNITYSDK_OFFSET(0x2087AA00)
#define CONFIGMODULELIB_RUNTIME_CONFIGMODULE_PRELOADDECLAREDOPSFORDIAGNOSTICS_OFFSET UNITYSDK_OFFSET(0x2087A990)
#define CONFIGMODULELIB_RUNTIME_CONFIGMODULE_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x2087B000)
#define CONFIGMODULELIB_RUNTIME_CONFIGMODULE_REGISTEROP_OFFSET UNITYSDK_OFFSET(0x2087A7D0)
#define CONFIGMODULELIB_RUNTIME_CONFIGMODULE_SET_ISDISPOSED_OFFSET UNITYSDK_OFFSET(0x2087B330)
#define CONFIGMODULELIB_RUNTIME_CONFIGMODULE_STARTLOADOP_1_OFFSET UNITYSDK_OFFSET(0x2087A240)
#define CONFIGMODULELIB_RUNTIME_CONFIGMODULE_STARTLOADOP_OFFSET UNITYSDK_OFFSET(0x2087A0A0)
#define CONFIGMODULELIB_RUNTIME_CONFIGMODULE_UNREGISTEROP_OFFSET UNITYSDK_OFFSET(0x2087A860)
#define CONFIGMODULELIB_RUNTIME_CONFIGMODULE__CTOR_OFFSET UNITYSDK_OFFSET(0x2087B2A0)

namespace ConfigModuleLib::Runtime
{
	inline static constexpr unsigned int ConfigModule_TypeDefinitionIndex = 8030;

	class ConfigModule : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::ConfigModuleLib::Runtime::LoadOp*>* _ops; // 0x10
		::System::Collections::Generic::List_1<::ConfigModuleLib::Runtime::ConfigModule*>* _subModules; // 0x18
		::System::Boolean _IsDisposed_k__BackingField; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_CONFIGMODULE__CTOR_OFFSET))(this);
		}

		::ConfigModuleLib::Runtime::LoadOpHandle StartLoadOp(::ConfigModuleLib::Runtime::LoadOp* op)
		{
			return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadOp*))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_CONFIGMODULE_STARTLOADOP_OFFSET))(this, op);
		}

		::ConfigModuleLib::Runtime::LoadOpHandle StartLoadOp_1(::Il2CppArray<::ConfigModuleLib::Runtime::LoadOp*>* ops)
		{
			return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::Il2CppArray<::ConfigModuleLib::Runtime::LoadOp*>*))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_CONFIGMODULE_STARTLOADOP_1_OFFSET))(this, ops);
		}

		::ConfigModuleLib::Runtime::PreloadOp* CreatePreloadOp()
		{
			return ((::ConfigModuleLib::Runtime::PreloadOp*(*)(::PVOID))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_CONFIGMODULE_CREATEPRELOADOP_OFFSET))(this);
		}

		::ConfigModuleLib::Runtime::PreloadOp* CreatePreloadOp_1(::ConfigModuleLib::Runtime::LoadOpHandle resolveDependency, ::System::Func_2<::ConfigModuleLib::Runtime::PreloadOp*, ::System::Boolean>* onResolved)
		{
			return ((::ConfigModuleLib::Runtime::PreloadOp*(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadOpHandle, ::System::Func_2<::ConfigModuleLib::Runtime::PreloadOp*, ::System::Boolean>*))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_CONFIGMODULE_CREATEPRELOADOP_1_OFFSET))(this, resolveDependency, onResolved);
		}

		::System::Void RegisterOp(::ConfigModuleLib::Runtime::LoadOp* op)
		{
			return ((::System::Void(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadOp*))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_CONFIGMODULE_REGISTEROP_OFFSET))(this, op);
		}

		::System::Void UnregisterOp(::ConfigModuleLib::Runtime::LoadOp* op)
		{
			return ((::System::Void(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadOp*))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_CONFIGMODULE_UNREGISTEROP_OFFSET))(this, op);
		}

		::System::Collections::Generic::IReadOnlyList_1<::ConfigModuleLib::Runtime::LoadOp*>* get_DeclaredOps()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::ConfigModuleLib::Runtime::LoadOp*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_CONFIGMODULE_GET_DECLAREDOPS_OFFSET))(this);
		}

		::ConfigModuleLib::Runtime::LoadOpHandle PreloadDeclaredOpsForDiagnostics()
		{
			return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_CONFIGMODULE_PRELOADDECLAREDOPSFORDIAGNOSTICS_OFFSET))(this);
		}

		::System::Boolean AccessDeclaredOpsForDiagnostics()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_CONFIGMODULE_ACCESSDECLAREDOPSFORDIAGNOSTICS_OFFSET))(this);
		}

		::ConfigModuleLib::Runtime::LoadOpHandle PreloadAllOps()
		{
			return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_CONFIGMODULE_PRELOADALLOPS_OFFSET))(this);
		}

		::System::Void DisposeAllOps()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_CONFIGMODULE_DISPOSEALLOPS_OFFSET))(this);
		}

		::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase phase)
		{
			return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_CONFIGMODULE_PRELOADFORPHASE_OFFSET))(this, phase);
		}

		::System::Void DisposeSubModules()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_CONFIGMODULE_DISPOSESUBMODULES_OFFSET))(this);
		}

		::System::Boolean get_IsDisposed()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_CONFIGMODULE_GET_ISDISPOSED_OFFSET))(this);
		}

		::System::Void set_IsDisposed(::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_CONFIGMODULE_SET_ISDISPOSED_OFFSET))(this, value);
		}

		::System::Void DisposeModule()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_CONFIGMODULE_DISPOSEMODULE_OFFSET))(this);
		}

		::System::Void OnDispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_CONFIGMODULE_ONDISPOSE_OFFSET))(this);
		}

		::System::Boolean CheckAlive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_CONFIGMODULE_CHECKALIVE_OFFSET))(this);
		}

		::System::Void DebugRecordOnUnload()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CONFIGMODULELIB_RUNTIME_CONFIGMODULE_DEBUGRECORDONUNLOAD_OFFSET))(this);
		}
	};
}
