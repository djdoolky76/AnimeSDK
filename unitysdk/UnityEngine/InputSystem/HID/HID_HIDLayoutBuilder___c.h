#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/InputSystem/HID/HID_HIDElementDescriptor.h"
#include "unitysdk/UnityEngine/InputSystem/Layouts/InputControlLayout_ControlItem.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Predicate_1; }

#define UNITYENGINE_INPUTSYSTEM_HID_HID_HIDLAYOUTBUILDER___C__BUILD_B__4_0_OFFSET UNITYSDK_OFFSET(0x14C5B060)
#define UNITYENGINE_INPUTSYSTEM_HID_HID_HIDLAYOUTBUILDER___C__BUILD_B__4_1_OFFSET UNITYSDK_OFFSET(0x14C5B070)
#define UNITYENGINE_INPUTSYSTEM_HID_HID_HIDLAYOUTBUILDER___C__BUILD_B__4_2_OFFSET UNITYSDK_OFFSET(0x14C5B080)
#define UNITYENGINE_INPUTSYSTEM_HID_HID_HIDLAYOUTBUILDER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14C5B010)
#define UNITYENGINE_INPUTSYSTEM_HID_HID_HIDLAYOUTBUILDER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14C5B050)

namespace UnityEngine::InputSystem::HID
{
	inline static constexpr unsigned int HID_HIDLayoutBuilder___c_TypeDefinitionIndex = 51896;

	class HID_HIDLayoutBuilder___c : public ::System::Object
	{
	public:
		static ::System::Predicate_1<::System::Object*>** StaticGet___9__4_0()
		{
			return (::System::Predicate_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(HID_HIDLayoutBuilder___c_TypeDefinitionIndex)->GetStaticField(0x28188, 2);
		}
		static ::System::Predicate_1<::System::Object*>** StaticGet___9__4_1()
		{
			return (::System::Predicate_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(HID_HIDLayoutBuilder___c_TypeDefinitionIndex)->GetStaticField(0x28190, 2);
		}
		static ::System::Func_2<::System::Object*, ::System::String*>** StaticGet___9__4_2()
		{
			return (::System::Func_2<::System::Object*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(HID_HIDLayoutBuilder___c_TypeDefinitionIndex)->GetStaticField(0x28198, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HID_HIDLayoutBuilder___c_TypeDefinitionIndex)->GetStaticField(0x281A0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_HID_HID_HIDLAYOUTBUILDER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_HID_HID_HIDLAYOUTBUILDER___C__CTOR_OFFSET))(this);
		}

		::System::Boolean _Build_b__4_0(::UnityEngine::InputSystem::HID::HID_HIDElementDescriptor BB67C19784D6F00E)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::InputSystem::HID::HID_HIDElementDescriptor))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_HID_HID_HIDLAYOUTBUILDER___C__BUILD_B__4_0_OFFSET))(this, BB67C19784D6F00E);
		}

		::System::Boolean _Build_b__4_1(::UnityEngine::InputSystem::HID::HID_HIDElementDescriptor BB67C19784D6F00E)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::InputSystem::HID::HID_HIDElementDescriptor))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_HID_HID_HIDLAYOUTBUILDER___C__BUILD_B__4_1_OFFSET))(this, BB67C19784D6F00E);
		}

		::System::String* _Build_b__4_2(::UnityEngine::InputSystem::Layouts::InputControlLayout_ControlItem EFF1A49B2A0B062F)
		{
			return ((::System::String*(*)(::PVOID, ::UnityEngine::InputSystem::Layouts::InputControlLayout_ControlItem))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_HID_HID_HIDLAYOUTBUILDER___C__BUILD_B__4_2_OFFSET))(this, EFF1A49B2A0B062F);
		}
	};
}
