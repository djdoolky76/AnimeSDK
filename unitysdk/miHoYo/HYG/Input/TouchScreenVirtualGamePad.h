#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/InputSystem/LowLevel/GamepadButton.h"
#include "unitysdk/UnityEngine/InputSystem/LowLevel/GamepadState.h"
#include "unitysdk/UnityEngine/InputSystem/Gamepad.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_INPUT_TOUCHSCREENVIRTUALGAMEPAD_APPLYBUTTONTOSTATE_OFFSET UNITYSDK_OFFSET(0xCEE2C60)
#define MIHOYO_HYG_INPUT_TOUCHSCREENVIRTUALGAMEPAD_CREATEVIRTUALGAMEPAD_OFFSET UNITYSDK_OFFSET(0xCEE2E10)
#define MIHOYO_HYG_INPUT_TOUCHSCREENVIRTUALGAMEPAD_FORMATBUTTONS_OFFSET UNITYSDK_OFFSET(0xCEE30B0)
#define MIHOYO_HYG_INPUT_TOUCHSCREENVIRTUALGAMEPAD_GET_TOUCHSCREENVIRTUALGAMEPAD_OFFSET UNITYSDK_OFFSET(0xCEE2FA0)
#define MIHOYO_HYG_INPUT_TOUCHSCREENVIRTUALGAMEPAD_PRESSBUTTONS_OFFSET UNITYSDK_OFFSET(0xCEE2890)
#define MIHOYO_HYG_INPUT_TOUCHSCREENVIRTUALGAMEPAD_PRESSBUTTON_OFFSET UNITYSDK_OFFSET(0xCEE34B0)
#define MIHOYO_HYG_INPUT_TOUCHSCREENVIRTUALGAMEPAD_SETSTICKVALUE_OFFSET UNITYSDK_OFFSET(0xCEE3320)
#define MIHOYO_HYG_INPUT_TOUCHSCREENVIRTUALGAMEPAD_SETTRIGGERVALUE_OFFSET UNITYSDK_OFFSET(0xCEE31E0)
#define MIHOYO_HYG_INPUT_TOUCHSCREENVIRTUALGAMEPAD__CCTOR_OFFSET UNITYSDK_OFFSET(0xCEE2D80)
#define MIHOYO_HYG_INPUT_TOUCHSCREENVIRTUALGAMEPAD__CTOR_OFFSET UNITYSDK_OFFSET(0xCEE3450)

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int TouchScreenVirtualGamePad_TypeDefinitionIndex = 16714;

	class TouchScreenVirtualGamePad : public ::UnityEngine::InputSystem::Gamepad
	{
	public:
		static ::System::String** StaticGet_DEVICE_NAME()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(TouchScreenVirtualGamePad_TypeDefinitionIndex)->GetStaticField(0x103B0, 2);
		}
		static ::miHoYo::HYG::Input::TouchScreenVirtualGamePad** StaticGet__touchScreenVirtualGamePad()
		{
			return (::miHoYo::HYG::Input::TouchScreenVirtualGamePad**)Il2CppClass::FromTypeDefinitionIndex(TouchScreenVirtualGamePad_TypeDefinitionIndex)->GetStaticField(0x103B8, 2);
		}
		::UnityEngine::InputSystem::LowLevel::GamepadState _gamepadState; // 0x1F0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_TOUCHSCREENVIRTUALGAMEPAD__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_TOUCHSCREENVIRTUALGAMEPAD__CTOR_OFFSET))(this);
		}

		::System::Void PressButtons(::UnityEngine::InputSystem::LowLevel::GamepadButton B8A2CDB54B80A4B6, ::System::Collections::Generic::List_1<::UnityEngine::InputSystem::LowLevel::GamepadButton>* ABBC756D6356D7B2, ::System::Boolean EDA284BE0366EC08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::InputSystem::LowLevel::GamepadButton, ::System::Collections::Generic::List_1<::UnityEngine::InputSystem::LowLevel::GamepadButton>*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_TOUCHSCREENVIRTUALGAMEPAD_PRESSBUTTONS_OFFSET))(this, B8A2CDB54B80A4B6, ABBC756D6356D7B2, EDA284BE0366EC08);
		}

		static ::miHoYo::HYG::Input::TouchScreenVirtualGamePad* CreateVirtualGamepad()
		{
			return ((::miHoYo::HYG::Input::TouchScreenVirtualGamePad*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_TOUCHSCREENVIRTUALGAMEPAD_CREATEVIRTUALGAMEPAD_OFFSET))();
		}

		static ::miHoYo::HYG::Input::TouchScreenVirtualGamePad* get_touchScreenVirtualGamePad()
		{
			return ((::miHoYo::HYG::Input::TouchScreenVirtualGamePad*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_TOUCHSCREENVIRTUALGAMEPAD_GET_TOUCHSCREENVIRTUALGAMEPAD_OFFSET))();
		}

		static ::System::String* FormatButtons(::System::Collections::Generic::List_1<::UnityEngine::InputSystem::LowLevel::GamepadButton>* A6A511BFA8AB3005)
		{
			return ((::System::String*(*)(::System::Collections::Generic::List_1<::UnityEngine::InputSystem::LowLevel::GamepadButton>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_TOUCHSCREENVIRTUALGAMEPAD_FORMATBUTTONS_OFFSET))(A6A511BFA8AB3005);
		}

		::System::Void SetTriggerValue(::UnityEngine::InputSystem::LowLevel::GamepadButton E85323CF2D84D60D, ::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::InputSystem::LowLevel::GamepadButton, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_TOUCHSCREENVIRTUALGAMEPAD_SETTRIGGERVALUE_OFFSET))(this, E85323CF2D84D60D, E195662459BB85EA);
		}

		::System::Void SetStickValue(::UnityEngine::InputSystem::LowLevel::GamepadButton A14BED80143F5B68, ::UnityEngine::Vector2 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::InputSystem::LowLevel::GamepadButton, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_TOUCHSCREENVIRTUALGAMEPAD_SETSTICKVALUE_OFFSET))(this, A14BED80143F5B68, E195662459BB85EA);
		}

		::System::Void ApplyButtonToState(::UnityEngine::InputSystem::LowLevel::GamepadButton B8A2CDB54B80A4B6, ::System::Boolean EDA284BE0366EC08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::InputSystem::LowLevel::GamepadButton, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_TOUCHSCREENVIRTUALGAMEPAD_APPLYBUTTONTOSTATE_OFFSET))(this, B8A2CDB54B80A4B6, EDA284BE0366EC08);
		}

		::System::Void PressButton(::UnityEngine::InputSystem::LowLevel::GamepadButton B8A2CDB54B80A4B6, ::System::Boolean EDA284BE0366EC08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::InputSystem::LowLevel::GamepadButton, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_TOUCHSCREENVIRTUALGAMEPAD_PRESSBUTTON_OFFSET))(this, B8A2CDB54B80A4B6, EDA284BE0366EC08);
		}
	};
}
