#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/InputSystem/InputBinding.h"

namespace System { class String; }
namespace UnityEngine::InputSystem { class InputAction; }
namespace UnityEngine::InputSystem { class InputActionMap; }

#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_BINDINGSYNTAX_ERASE_OFFSET UNITYSDK_OFFSET(0x14C01BB0)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_BINDINGSYNTAX_GET_BINDINGINDEX_OFFSET UNITYSDK_OFFSET(0x14BFFF40)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_BINDINGSYNTAX_GET_BINDING_OFFSET UNITYSDK_OFFSET(0x14BFFF80)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_BINDINGSYNTAX_GET_VALID_OFFSET UNITYSDK_OFFSET(0x14BFFF10)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_BINDINGSYNTAX_INSERTPARTBINDING_OFFSET UNITYSDK_OFFSET(0x14C01E00)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_BINDINGSYNTAX_ITERATECOMPOSITEBINDING_OFFSET UNITYSDK_OFFSET(0x14C01970)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_BINDINGSYNTAX_ITERATEPARTBINDING_OFFSET UNITYSDK_OFFSET(0x14C01700)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_BINDINGSYNTAX_ITERATE_OFFSET UNITYSDK_OFFSET(0x14C013E0)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_BINDINGSYNTAX_NEXTBINDING_OFFSET UNITYSDK_OFFSET(0x14C013C0)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_BINDINGSYNTAX_NEXTCOMPOSITEBINDING_OFFSET UNITYSDK_OFFSET(0x14C01950)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_BINDINGSYNTAX_NEXTPARTBINDING_OFFSET UNITYSDK_OFFSET(0x14C01670)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_BINDINGSYNTAX_PREVIOUSBINDING_OFFSET UNITYSDK_OFFSET(0x14C01650)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_BINDINGSYNTAX_PREVIOUSCOMPOSITEBINDING_OFFSET UNITYSDK_OFFSET(0x14C01B80)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_BINDINGSYNTAX_PREVIOUSPARTBINDING_OFFSET UNITYSDK_OFFSET(0x14C018C0)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_BINDINGSYNTAX_TO_OFFSET UNITYSDK_OFFSET(0x14C01230)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_BINDINGSYNTAX_TRIGGERING_OFFSET UNITYSDK_OFFSET(0x14C01030)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_BINDINGSYNTAX_WITHGROUPS_OFFSET UNITYSDK_OFFSET(0x14C004E0)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_BINDINGSYNTAX_WITHGROUP_OFFSET UNITYSDK_OFFSET(0x14C002E0)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_BINDINGSYNTAX_WITHINTERACTIONS_OFFSET UNITYSDK_OFFSET(0x14C00950)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_BINDINGSYNTAX_WITHINTERACTION_OFFSET UNITYSDK_OFFSET(0x14C00750)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_BINDINGSYNTAX_WITHNAME_OFFSET UNITYSDK_OFFSET(0x14C00040)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_BINDINGSYNTAX_WITHPATH_OFFSET UNITYSDK_OFFSET(0x14C00190)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_BINDINGSYNTAX_WITHPROCESSORS_OFFSET UNITYSDK_OFFSET(0x14C00DC0)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_BINDINGSYNTAX_WITHPROCESSOR_OFFSET UNITYSDK_OFFSET(0x14C00BC0)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_BINDINGSYNTAX__CTOR_OFFSET UNITYSDK_OFFSET(0x14BFC3A0)

namespace UnityEngine::InputSystem
{
	inline static constexpr unsigned int InputActionSetupExtensions_BindingSyntax_TypeDefinitionIndex = 51659;

	struct alignas(8) InputActionSetupExtensions_BindingSyntax
	{
		::UnityEngine::InputSystem::InputActionMap* m_ActionMap; // 0x10
		::UnityEngine::InputSystem::InputAction* m_Action; // 0x18
		::System::Int32 m_BindingIndexInMap; // 0x20

		::System::Void _ctor(::UnityEngine::InputSystem::InputActionMap* EF30CD605774051C, ::System::Int32 BFE29E3E9AD22FEF, ::UnityEngine::InputSystem::InputAction* B68FE63E3C4511BA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::InputSystem::InputActionMap*, ::System::Int32, ::UnityEngine::InputSystem::InputAction*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_BINDINGSYNTAX__CTOR_OFFSET))(this, EF30CD605774051C, BFE29E3E9AD22FEF, B68FE63E3C4511BA);
		}

		::System::Boolean get_valid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_BINDINGSYNTAX_GET_VALID_OFFSET))(this);
		}

		::System::Int32 get_bindingIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_BINDINGSYNTAX_GET_BINDINGINDEX_OFFSET))(this);
		}

		::UnityEngine::InputSystem::InputBinding get_binding()
		{
			return ((::UnityEngine::InputSystem::InputBinding(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_BINDINGSYNTAX_GET_BINDING_OFFSET))(this);
		}

		/*
		::UnityEngine::InputSystem::InputActionSetupExtensions_BindingSyntax WithName(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::UnityEngine::InputSystem::InputActionSetupExtensions_BindingSyntax(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_BINDINGSYNTAX_WITHNAME_OFFSET))(this, E72BDBB74FF9E4A2);
		}
		*/

		/*
		::UnityEngine::InputSystem::InputActionSetupExtensions_BindingSyntax WithPath(::System::String* F3750C4E81B54C2E)
		{
			return ((::UnityEngine::InputSystem::InputActionSetupExtensions_BindingSyntax(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_BINDINGSYNTAX_WITHPATH_OFFSET))(this, F3750C4E81B54C2E);
		}
		*/

		/*
		::UnityEngine::InputSystem::InputActionSetupExtensions_BindingSyntax WithGroup(::System::String* F702B42BF3078ADF)
		{
			return ((::UnityEngine::InputSystem::InputActionSetupExtensions_BindingSyntax(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_BINDINGSYNTAX_WITHGROUP_OFFSET))(this, F702B42BF3078ADF);
		}
		*/

		/*
		::UnityEngine::InputSystem::InputActionSetupExtensions_BindingSyntax WithGroups(::System::String* F6DB68506A230FA0)
		{
			return ((::UnityEngine::InputSystem::InputActionSetupExtensions_BindingSyntax(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_BINDINGSYNTAX_WITHGROUPS_OFFSET))(this, F6DB68506A230FA0);
		}
		*/

		/*
		::UnityEngine::InputSystem::InputActionSetupExtensions_BindingSyntax WithInteraction(::System::String* FB5E705315A77523)
		{
			return ((::UnityEngine::InputSystem::InputActionSetupExtensions_BindingSyntax(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_BINDINGSYNTAX_WITHINTERACTION_OFFSET))(this, FB5E705315A77523);
		}
		*/

		/*
		::UnityEngine::InputSystem::InputActionSetupExtensions_BindingSyntax WithInteractions(::System::String* AEEB7C2A79E9CA6F)
		{
			return ((::UnityEngine::InputSystem::InputActionSetupExtensions_BindingSyntax(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_BINDINGSYNTAX_WITHINTERACTIONS_OFFSET))(this, AEEB7C2A79E9CA6F);
		}
		*/

		/*
		::UnityEngine::InputSystem::InputActionSetupExtensions_BindingSyntax WithProcessor(::System::String* E1AD73162619FDFC)
		{
			return ((::UnityEngine::InputSystem::InputActionSetupExtensions_BindingSyntax(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_BINDINGSYNTAX_WITHPROCESSOR_OFFSET))(this, E1AD73162619FDFC);
		}
		*/

		/*
		::UnityEngine::InputSystem::InputActionSetupExtensions_BindingSyntax WithProcessors(::System::String* FA9333517A4F1988)
		{
			return ((::UnityEngine::InputSystem::InputActionSetupExtensions_BindingSyntax(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_BINDINGSYNTAX_WITHPROCESSORS_OFFSET))(this, FA9333517A4F1988);
		}
		*/

		/*
		::UnityEngine::InputSystem::InputActionSetupExtensions_BindingSyntax Triggering(::UnityEngine::InputSystem::InputAction* B68FE63E3C4511BA)
		{
			return ((::UnityEngine::InputSystem::InputActionSetupExtensions_BindingSyntax(*)(::PVOID, ::UnityEngine::InputSystem::InputAction*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_BINDINGSYNTAX_TRIGGERING_OFFSET))(this, B68FE63E3C4511BA);
		}
		*/

		/*
		::UnityEngine::InputSystem::InputActionSetupExtensions_BindingSyntax To(::UnityEngine::InputSystem::InputBinding F50ADAA8F2C8B162)
		{
			return ((::UnityEngine::InputSystem::InputActionSetupExtensions_BindingSyntax(*)(::PVOID, ::UnityEngine::InputSystem::InputBinding))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_BINDINGSYNTAX_TO_OFFSET))(this, F50ADAA8F2C8B162);
		}
		*/

		/*
		::UnityEngine::InputSystem::InputActionSetupExtensions_BindingSyntax NextBinding()
		{
			return ((::UnityEngine::InputSystem::InputActionSetupExtensions_BindingSyntax(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_BINDINGSYNTAX_NEXTBINDING_OFFSET))(this);
		}
		*/

		/*
		::UnityEngine::InputSystem::InputActionSetupExtensions_BindingSyntax PreviousBinding()
		{
			return ((::UnityEngine::InputSystem::InputActionSetupExtensions_BindingSyntax(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_BINDINGSYNTAX_PREVIOUSBINDING_OFFSET))(this);
		}
		*/

		/*
		::UnityEngine::InputSystem::InputActionSetupExtensions_BindingSyntax NextPartBinding(::System::String* AA1A5792ED568CC1)
		{
			return ((::UnityEngine::InputSystem::InputActionSetupExtensions_BindingSyntax(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_BINDINGSYNTAX_NEXTPARTBINDING_OFFSET))(this, AA1A5792ED568CC1);
		}
		*/

		/*
		::UnityEngine::InputSystem::InputActionSetupExtensions_BindingSyntax PreviousPartBinding(::System::String* AA1A5792ED568CC1)
		{
			return ((::UnityEngine::InputSystem::InputActionSetupExtensions_BindingSyntax(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_BINDINGSYNTAX_PREVIOUSPARTBINDING_OFFSET))(this, AA1A5792ED568CC1);
		}
		*/

		/*
		::UnityEngine::InputSystem::InputActionSetupExtensions_BindingSyntax NextCompositeBinding(::System::String* A7C1BDF1F4164796)
		{
			return ((::UnityEngine::InputSystem::InputActionSetupExtensions_BindingSyntax(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_BINDINGSYNTAX_NEXTCOMPOSITEBINDING_OFFSET))(this, A7C1BDF1F4164796);
		}
		*/

		/*
		::UnityEngine::InputSystem::InputActionSetupExtensions_BindingSyntax PreviousCompositeBinding(::System::String* A7C1BDF1F4164796)
		{
			return ((::UnityEngine::InputSystem::InputActionSetupExtensions_BindingSyntax(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_BINDINGSYNTAX_PREVIOUSCOMPOSITEBINDING_OFFSET))(this, A7C1BDF1F4164796);
		}
		*/

		/*
		::UnityEngine::InputSystem::InputActionSetupExtensions_BindingSyntax Iterate(::System::Boolean FB114E0661DF0A10)
		{
			return ((::UnityEngine::InputSystem::InputActionSetupExtensions_BindingSyntax(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_BINDINGSYNTAX_ITERATE_OFFSET))(this, FB114E0661DF0A10);
		}
		*/

		/*
		::UnityEngine::InputSystem::InputActionSetupExtensions_BindingSyntax IterateCompositeBinding(::System::Boolean FB114E0661DF0A10, ::System::String* A7C1BDF1F4164796)
		{
			return ((::UnityEngine::InputSystem::InputActionSetupExtensions_BindingSyntax(*)(::PVOID, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_BINDINGSYNTAX_ITERATECOMPOSITEBINDING_OFFSET))(this, FB114E0661DF0A10, A7C1BDF1F4164796);
		}
		*/

		/*
		::UnityEngine::InputSystem::InputActionSetupExtensions_BindingSyntax IteratePartBinding(::System::Boolean FB114E0661DF0A10, ::System::String* AA1A5792ED568CC1)
		{
			return ((::UnityEngine::InputSystem::InputActionSetupExtensions_BindingSyntax(*)(::PVOID, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_BINDINGSYNTAX_ITERATEPARTBINDING_OFFSET))(this, FB114E0661DF0A10, AA1A5792ED568CC1);
		}
		*/

		::System::Void Erase()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_BINDINGSYNTAX_ERASE_OFFSET))(this);
		}

		/*
		::UnityEngine::InputSystem::InputActionSetupExtensions_BindingSyntax InsertPartBinding(::System::String* AA1A5792ED568CC1, ::System::String* F3750C4E81B54C2E)
		{
			return ((::UnityEngine::InputSystem::InputActionSetupExtensions_BindingSyntax(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_BINDINGSYNTAX_INSERTPARTBINDING_OFFSET))(this, AA1A5792ED568CC1, F3750C4E81B54C2E);
		}
		*/
	};
}
