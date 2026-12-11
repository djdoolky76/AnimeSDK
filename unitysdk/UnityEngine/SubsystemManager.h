#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class IntegratedSubsystem; }
namespace UnityEngine { class Subsystem; }
namespace UnityEngine::SubsystemsImplementation { class SubsystemWithProvider; }

#define UNITYENGINE_SUBSYSTEMMANAGER_CLEARSUBSYSTEMS_OFFSET UNITYSDK_OFFSET(0x150DD9C0)
#define UNITYENGINE_SUBSYSTEMMANAGER_GETINTEGRATEDSUBSYSTEMBYPTR_OFFSET UNITYSDK_OFFSET(0x150DDE00)
#define UNITYENGINE_SUBSYSTEMMANAGER_INITIALIZEINTEGRATEDSUBSYSTEM_OFFSET UNITYSDK_OFFSET(0x150DDB60)
#define UNITYENGINE_SUBSYSTEMMANAGER_RELOADSUBSYSTEMSCOMPLETED_OFFSET UNITYSDK_OFFSET(0x150DDD30)
#define UNITYENGINE_SUBSYSTEMMANAGER_RELOADSUBSYSTEMSSTARTED_OFFSET UNITYSDK_OFFSET(0x150DDC60)
#define UNITYENGINE_SUBSYSTEMMANAGER_STATICCONSTRUCTSCRIPTINGCLASSMAP_OFFSET UNITYSDK_OFFSET(0x150DDB50)
#define UNITYENGINE_SUBSYSTEMMANAGER__CCTOR_OFFSET UNITYSDK_OFFSET(0x150DDEF0)

namespace UnityEngine
{
	inline static constexpr unsigned int SubsystemManager_TypeDefinitionIndex = 61540;

	class SubsystemManager : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::List_1<::UnityEngine::IntegratedSubsystem*>** StaticGet_s_IntegratedSubsystems()
		{
			return (::System::Collections::Generic::List_1<::UnityEngine::IntegratedSubsystem*>**)Il2CppClass::FromTypeDefinitionIndex(SubsystemManager_TypeDefinitionIndex)->GetStaticField(0x2A6E0, 2);
		}
		static ::System::Action** StaticGet_reloadSubsytemsCompleted()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(SubsystemManager_TypeDefinitionIndex)->GetStaticField(0x2A6E8, 2);
		}
		static ::System::Action** StaticGet_afterReloadSubsystems()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(SubsystemManager_TypeDefinitionIndex)->GetStaticField(0x2A6F0, 2);
		}
		static ::System::Action** StaticGet_reloadSubsytemsStarted()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(SubsystemManager_TypeDefinitionIndex)->GetStaticField(0x2A6F8, 2);
		}
		static ::System::Collections::Generic::List_1<::UnityEngine::Subsystem*>** StaticGet_s_DeprecatedSubsystems()
		{
			return (::System::Collections::Generic::List_1<::UnityEngine::Subsystem*>**)Il2CppClass::FromTypeDefinitionIndex(SubsystemManager_TypeDefinitionIndex)->GetStaticField(0x2A700, 2);
		}
		static ::System::Action** StaticGet_beforeReloadSubsystems()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(SubsystemManager_TypeDefinitionIndex)->GetStaticField(0x2A708, 2);
		}
		static ::System::Collections::Generic::List_1<::UnityEngine::SubsystemsImplementation::SubsystemWithProvider*>** StaticGet_s_StandaloneSubsystems()
		{
			return (::System::Collections::Generic::List_1<::UnityEngine::SubsystemsImplementation::SubsystemWithProvider*>**)Il2CppClass::FromTypeDefinitionIndex(SubsystemManager_TypeDefinitionIndex)->GetStaticField(0x2A710, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_SUBSYSTEMMANAGER__CCTOR_OFFSET))();
		}

		static ::System::Void ClearSubsystems()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_SUBSYSTEMMANAGER_CLEARSUBSYSTEMS_OFFSET))();
		}

		static ::System::Void StaticConstructScriptingClassMap()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_SUBSYSTEMMANAGER_STATICCONSTRUCTSCRIPTINGCLASSMAP_OFFSET))();
		}

		static ::System::Void InitializeIntegratedSubsystem(::System::IntPtr B1A3E144B1059284, ::UnityEngine::IntegratedSubsystem* E54D8FFA30E2A3CC)
		{
			return ((::System::Void(*)(::System::IntPtr, ::UnityEngine::IntegratedSubsystem*))((::PBYTE)hIl2Cpp + UNITYENGINE_SUBSYSTEMMANAGER_INITIALIZEINTEGRATEDSUBSYSTEM_OFFSET))(B1A3E144B1059284, E54D8FFA30E2A3CC);
		}

		static ::System::Void ReloadSubsystemsStarted()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_SUBSYSTEMMANAGER_RELOADSUBSYSTEMSSTARTED_OFFSET))();
		}

		static ::System::Void ReloadSubsystemsCompleted()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_SUBSYSTEMMANAGER_RELOADSUBSYSTEMSCOMPLETED_OFFSET))();
		}

		static ::UnityEngine::IntegratedSubsystem* GetIntegratedSubsystemByPtr(::System::IntPtr B1A3E144B1059284)
		{
			return ((::UnityEngine::IntegratedSubsystem*(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + UNITYENGINE_SUBSYSTEMMANAGER_GETINTEGRATEDSUBSYSTEMBYPTR_OFFSET))(B1A3E144B1059284);
		}
	};
}
