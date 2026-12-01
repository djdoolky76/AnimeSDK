#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/InputSystem/HID/HID_HIDElementDescriptor.h"
#include "unitysdk/UnityEngine/InputSystem/Layouts/InputControlLayout_ControlItem.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Predicate_1; }

#define UNITYENGINE_INPUTSYSTEM_HID_HID_HIDLAYOUTBUILDER___C__BUILD_B__4_0_OFFSET UNITYSDK_OFFSET(0x20EA5330)
#define UNITYENGINE_INPUTSYSTEM_HID_HID_HIDLAYOUTBUILDER___C__BUILD_B__4_1_OFFSET UNITYSDK_OFFSET(0x20EA5340)
#define UNITYENGINE_INPUTSYSTEM_HID_HID_HIDLAYOUTBUILDER___C__BUILD_B__4_2_OFFSET UNITYSDK_OFFSET(0x20EA5350)
#define UNITYENGINE_INPUTSYSTEM_HID_HID_HIDLAYOUTBUILDER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x20EA52E0)
#define UNITYENGINE_INPUTSYSTEM_HID_HID_HIDLAYOUTBUILDER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x20EA5320)

namespace UnityEngine::InputSystem::HID
{
	inline static constexpr unsigned int HID_HIDLayoutBuilder___c_TypeDefinitionIndex = 32765;

	class HID_HIDLayoutBuilder___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HID_HIDLayoutBuilder___c_TypeDefinitionIndex)->GetStaticField(0x29E70);
		}
		static ::System::Predicate_1<::System::Object*>** StaticGet___9__4_0()
		{
			return (::System::Predicate_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(HID_HIDLayoutBuilder___c_TypeDefinitionIndex)->GetStaticField(0x29E78);
		}
		static ::System::Predicate_1<::System::Object*>** StaticGet___9__4_1()
		{
			return (::System::Predicate_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(HID_HIDLayoutBuilder___c_TypeDefinitionIndex)->GetStaticField(0x29E80);
		}
		static ::System::Func_2<::System::Object*, ::System::String*>** StaticGet___9__4_2()
		{
			return (::System::Func_2<::System::Object*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(HID_HIDLayoutBuilder___c_TypeDefinitionIndex)->GetStaticField(0x29E88);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_HID_HID_HIDLAYOUTBUILDER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_HID_HID_HIDLAYOUTBUILDER___C__CTOR_OFFSET))(this);
		}

		::System::Boolean _Build_b__4_0(::UnityEngine::InputSystem::HID::HID_HIDElementDescriptor element)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::InputSystem::HID::HID_HIDElementDescriptor))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_HID_HID_HIDLAYOUTBUILDER___C__BUILD_B__4_0_OFFSET))(this, element);
		}

		::System::Boolean _Build_b__4_1(::UnityEngine::InputSystem::HID::HID_HIDElementDescriptor element)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::InputSystem::HID::HID_HIDElementDescriptor))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_HID_HID_HIDLAYOUTBUILDER___C__BUILD_B__4_1_OFFSET))(this, element);
		}

		::System::String* _Build_b__4_2(::UnityEngine::InputSystem::Layouts::InputControlLayout_ControlItem x)
		{
			return ((::System::String*(*)(::PVOID, ::UnityEngine::InputSystem::Layouts::InputControlLayout_ControlItem))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_HID_HID_HIDLAYOUTBUILDER___C__BUILD_B__4_2_OFFSET))(this, x);
		}
	};
}
