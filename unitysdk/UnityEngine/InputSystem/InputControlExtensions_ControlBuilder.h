#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/InputSystem/LowLevel/InputStateBlock.h"
#include "unitysdk/UnityEngine/InputSystem/Utilities/InternedString.h"
#include "unitysdk/UnityEngine/InputSystem/Utilities/PrimitiveValue.h"

namespace System { class String; }
namespace UnityEngine::InputSystem { class InputControl; }
namespace UnityEngine::InputSystem { class InputDevice; }

#define UNITYENGINE_INPUTSYSTEM_INPUTCONTROLEXTENSIONS_CONTROLBUILDER_AT_OFFSET UNITYSDK_OFFSET(0x14C49A30)
#define UNITYENGINE_INPUTSYSTEM_INPUTCONTROLEXTENSIONS_CONTROLBUILDER_DONTRESET_OFFSET UNITYSDK_OFFSET(0x14C49DF0)
#define UNITYENGINE_INPUTSYSTEM_INPUTCONTROLEXTENSIONS_CONTROLBUILDER_FINISH_OFFSET UNITYSDK_OFFSET(0x14C49E90)
#define UNITYENGINE_INPUTSYSTEM_INPUTCONTROLEXTENSIONS_CONTROLBUILDER_GET_CONTROL_OFFSET UNITYSDK_OFFSET(0x14C49A10)
#define UNITYENGINE_INPUTSYSTEM_INPUTCONTROLEXTENSIONS_CONTROLBUILDER_ISBUTTON_OFFSET UNITYSDK_OFFSET(0x14C49E50)
#define UNITYENGINE_INPUTSYSTEM_INPUTCONTROLEXTENSIONS_CONTROLBUILDER_ISNOISY_OFFSET UNITYSDK_OFFSET(0x14C49D80)
#define UNITYENGINE_INPUTSYSTEM_INPUTCONTROLEXTENSIONS_CONTROLBUILDER_ISSYNTHETIC_OFFSET UNITYSDK_OFFSET(0x14C49DB0)
#define UNITYENGINE_INPUTSYSTEM_INPUTCONTROLEXTENSIONS_CONTROLBUILDER_SET_CONTROL_OFFSET UNITYSDK_OFFSET(0x14C49A20)
#define UNITYENGINE_INPUTSYSTEM_INPUTCONTROLEXTENSIONS_CONTROLBUILDER_WITHALIASES_OFFSET UNITYSDK_OFFSET(0x14C49C40)
#define UNITYENGINE_INPUTSYSTEM_INPUTCONTROLEXTENSIONS_CONTROLBUILDER_WITHCHILDREN_OFFSET UNITYSDK_OFFSET(0x14C49C80)
#define UNITYENGINE_INPUTSYSTEM_INPUTCONTROLEXTENSIONS_CONTROLBUILDER_WITHDEFAULTSTATE_OFFSET UNITYSDK_OFFSET(0x14C49CF0)
#define UNITYENGINE_INPUTSYSTEM_INPUTCONTROLEXTENSIONS_CONTROLBUILDER_WITHDISPLAYNAME_OFFSET UNITYSDK_OFFSET(0x14C49B30)
#define UNITYENGINE_INPUTSYSTEM_INPUTCONTROLEXTENSIONS_CONTROLBUILDER_WITHLAYOUT_OFFSET UNITYSDK_OFFSET(0x14C49BD0)
#define UNITYENGINE_INPUTSYSTEM_INPUTCONTROLEXTENSIONS_CONTROLBUILDER_WITHMINANDMAX_OFFSET UNITYSDK_OFFSET(0x14C49D40)
#define UNITYENGINE_INPUTSYSTEM_INPUTCONTROLEXTENSIONS_CONTROLBUILDER_WITHNAME_OFFSET UNITYSDK_OFFSET(0x14C49AF0)
#define UNITYENGINE_INPUTSYSTEM_INPUTCONTROLEXTENSIONS_CONTROLBUILDER_WITHPARENT_OFFSET UNITYSDK_OFFSET(0x14C49AD0)
#define UNITYENGINE_INPUTSYSTEM_INPUTCONTROLEXTENSIONS_CONTROLBUILDER_WITHSHORTDISPLAYNAME_OFFSET UNITYSDK_OFFSET(0x14C49B80)
#define UNITYENGINE_INPUTSYSTEM_INPUTCONTROLEXTENSIONS_CONTROLBUILDER_WITHSTATEBLOCK_OFFSET UNITYSDK_OFFSET(0x14C49CC0)
#define UNITYENGINE_INPUTSYSTEM_INPUTCONTROLEXTENSIONS_CONTROLBUILDER_WITHUSAGES_OFFSET UNITYSDK_OFFSET(0x14C49C00)

namespace UnityEngine::InputSystem
{
	inline static constexpr unsigned int InputControlExtensions_ControlBuilder_TypeDefinitionIndex = 51882;

	struct alignas(8) InputControlExtensions_ControlBuilder
	{
		::UnityEngine::InputSystem::InputControl* _control_k__BackingField; // 0x10

		::UnityEngine::InputSystem::InputControl* get_control()
		{
			return ((::UnityEngine::InputSystem::InputControl*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTCONTROLEXTENSIONS_CONTROLBUILDER_GET_CONTROL_OFFSET))(this);
		}

		::System::Void set_control(::UnityEngine::InputSystem::InputControl* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::InputSystem::InputControl*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTCONTROLEXTENSIONS_CONTROLBUILDER_SET_CONTROL_OFFSET))(this, E195662459BB85EA);
		}

		/*
		::UnityEngine::InputSystem::InputControlExtensions_ControlBuilder At(::UnityEngine::InputSystem::InputDevice* EB64A76F246F8DD5, ::System::Int32 A49D34EC4D431153)
		{
			return ((::UnityEngine::InputSystem::InputControlExtensions_ControlBuilder(*)(::PVOID, ::UnityEngine::InputSystem::InputDevice*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTCONTROLEXTENSIONS_CONTROLBUILDER_AT_OFFSET))(this, EB64A76F246F8DD5, A49D34EC4D431153);
		}
		*/

		/*
		::UnityEngine::InputSystem::InputControlExtensions_ControlBuilder WithParent(::UnityEngine::InputSystem::InputControl* EF161BAA3C9EB0E2)
		{
			return ((::UnityEngine::InputSystem::InputControlExtensions_ControlBuilder(*)(::PVOID, ::UnityEngine::InputSystem::InputControl*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTCONTROLEXTENSIONS_CONTROLBUILDER_WITHPARENT_OFFSET))(this, EF161BAA3C9EB0E2);
		}
		*/

		/*
		::UnityEngine::InputSystem::InputControlExtensions_ControlBuilder WithName(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::UnityEngine::InputSystem::InputControlExtensions_ControlBuilder(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTCONTROLEXTENSIONS_CONTROLBUILDER_WITHNAME_OFFSET))(this, E72BDBB74FF9E4A2);
		}
		*/

		/*
		::UnityEngine::InputSystem::InputControlExtensions_ControlBuilder WithDisplayName(::System::String* AABB707A16112D7D)
		{
			return ((::UnityEngine::InputSystem::InputControlExtensions_ControlBuilder(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTCONTROLEXTENSIONS_CONTROLBUILDER_WITHDISPLAYNAME_OFFSET))(this, AABB707A16112D7D);
		}
		*/

		/*
		::UnityEngine::InputSystem::InputControlExtensions_ControlBuilder WithShortDisplayName(::System::String* E74686805D09D303)
		{
			return ((::UnityEngine::InputSystem::InputControlExtensions_ControlBuilder(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTCONTROLEXTENSIONS_CONTROLBUILDER_WITHSHORTDISPLAYNAME_OFFSET))(this, E74686805D09D303);
		}
		*/

		/*
		::UnityEngine::InputSystem::InputControlExtensions_ControlBuilder WithLayout(::UnityEngine::InputSystem::Utilities::InternedString BC6527E05AE34294)
		{
			return ((::UnityEngine::InputSystem::InputControlExtensions_ControlBuilder(*)(::PVOID, ::UnityEngine::InputSystem::Utilities::InternedString))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTCONTROLEXTENSIONS_CONTROLBUILDER_WITHLAYOUT_OFFSET))(this, BC6527E05AE34294);
		}
		*/

		/*
		::UnityEngine::InputSystem::InputControlExtensions_ControlBuilder WithUsages(::System::Int32 B767C25FFE5994C1, ::System::Int32 A8641AFB2F850245)
		{
			return ((::UnityEngine::InputSystem::InputControlExtensions_ControlBuilder(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTCONTROLEXTENSIONS_CONTROLBUILDER_WITHUSAGES_OFFSET))(this, B767C25FFE5994C1, A8641AFB2F850245);
		}
		*/

		/*
		::UnityEngine::InputSystem::InputControlExtensions_ControlBuilder WithAliases(::System::Int32 B767C25FFE5994C1, ::System::Int32 A8641AFB2F850245)
		{
			return ((::UnityEngine::InputSystem::InputControlExtensions_ControlBuilder(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTCONTROLEXTENSIONS_CONTROLBUILDER_WITHALIASES_OFFSET))(this, B767C25FFE5994C1, A8641AFB2F850245);
		}
		*/

		/*
		::UnityEngine::InputSystem::InputControlExtensions_ControlBuilder WithChildren(::System::Int32 B767C25FFE5994C1, ::System::Int32 A8641AFB2F850245)
		{
			return ((::UnityEngine::InputSystem::InputControlExtensions_ControlBuilder(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTCONTROLEXTENSIONS_CONTROLBUILDER_WITHCHILDREN_OFFSET))(this, B767C25FFE5994C1, A8641AFB2F850245);
		}
		*/

		/*
		::UnityEngine::InputSystem::InputControlExtensions_ControlBuilder WithStateBlock(::UnityEngine::InputSystem::LowLevel::InputStateBlock FC1C5946C2BEC444)
		{
			return ((::UnityEngine::InputSystem::InputControlExtensions_ControlBuilder(*)(::PVOID, ::UnityEngine::InputSystem::LowLevel::InputStateBlock))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTCONTROLEXTENSIONS_CONTROLBUILDER_WITHSTATEBLOCK_OFFSET))(this, FC1C5946C2BEC444);
		}
		*/

		/*
		::UnityEngine::InputSystem::InputControlExtensions_ControlBuilder WithDefaultState(::UnityEngine::InputSystem::Utilities::PrimitiveValue E195662459BB85EA)
		{
			return ((::UnityEngine::InputSystem::InputControlExtensions_ControlBuilder(*)(::PVOID, ::UnityEngine::InputSystem::Utilities::PrimitiveValue))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTCONTROLEXTENSIONS_CONTROLBUILDER_WITHDEFAULTSTATE_OFFSET))(this, E195662459BB85EA);
		}
		*/

		/*
		::UnityEngine::InputSystem::InputControlExtensions_ControlBuilder WithMinAndMax(::UnityEngine::InputSystem::Utilities::PrimitiveValue B04B9FAB8C0083C9, ::UnityEngine::InputSystem::Utilities::PrimitiveValue BE5CF0C79E86B7E6)
		{
			return ((::UnityEngine::InputSystem::InputControlExtensions_ControlBuilder(*)(::PVOID, ::UnityEngine::InputSystem::Utilities::PrimitiveValue, ::UnityEngine::InputSystem::Utilities::PrimitiveValue))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTCONTROLEXTENSIONS_CONTROLBUILDER_WITHMINANDMAX_OFFSET))(this, B04B9FAB8C0083C9, BE5CF0C79E86B7E6);
		}
		*/

		/*
		::UnityEngine::InputSystem::InputControlExtensions_ControlBuilder IsNoisy(::System::Boolean E195662459BB85EA)
		{
			return ((::UnityEngine::InputSystem::InputControlExtensions_ControlBuilder(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTCONTROLEXTENSIONS_CONTROLBUILDER_ISNOISY_OFFSET))(this, E195662459BB85EA);
		}
		*/

		/*
		::UnityEngine::InputSystem::InputControlExtensions_ControlBuilder IsSynthetic(::System::Boolean E195662459BB85EA)
		{
			return ((::UnityEngine::InputSystem::InputControlExtensions_ControlBuilder(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTCONTROLEXTENSIONS_CONTROLBUILDER_ISSYNTHETIC_OFFSET))(this, E195662459BB85EA);
		}
		*/

		/*
		::UnityEngine::InputSystem::InputControlExtensions_ControlBuilder DontReset(::System::Boolean E195662459BB85EA)
		{
			return ((::UnityEngine::InputSystem::InputControlExtensions_ControlBuilder(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTCONTROLEXTENSIONS_CONTROLBUILDER_DONTRESET_OFFSET))(this, E195662459BB85EA);
		}
		*/

		/*
		::UnityEngine::InputSystem::InputControlExtensions_ControlBuilder IsButton(::System::Boolean E195662459BB85EA)
		{
			return ((::UnityEngine::InputSystem::InputControlExtensions_ControlBuilder(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTCONTROLEXTENSIONS_CONTROLBUILDER_ISBUTTON_OFFSET))(this, E195662459BB85EA);
		}
		*/

		::System::Void Finish()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTCONTROLEXTENSIONS_CONTROLBUILDER_FINISH_OFFSET))(this);
		}
	};
}
