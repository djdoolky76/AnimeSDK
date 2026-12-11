#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialStateConditionBase.h"

namespace UnityEngine::InputSystem { class InputControl; }

#define MIHOYO_HYG_TUTORIAL_CHECKANYINPUT_CLEAR_OFFSET UNITYSDK_OFFSET(0xC77A930)
#define MIHOYO_HYG_TUTORIAL_CHECKANYINPUT_DOPREPARE_OFFSET UNITYSDK_OFFSET(0xC77A9F0)
#define MIHOYO_HYG_TUTORIAL_CHECKANYINPUT_INTERNALTICK_OFFSET UNITYSDK_OFFSET(0xC77AB50)
#define MIHOYO_HYG_TUTORIAL_CHECKANYINPUT_ONANYBUTTONPRESSED_OFFSET UNITYSDK_OFFSET(0xC77A850)
#define MIHOYO_HYG_TUTORIAL_CHECKANYINPUT__CTOR_OFFSET UNITYSDK_OFFSET(0xC77A910)
#define MIHOYO_HYG_TUTORIAL_CHECKANYINPUT___IFIXBASEPROXY_CLEAR_OFFSET UNITYSDK_OFFSET(0xC77A900)
#define MIHOYO_HYG_TUTORIAL_CHECKANYINPUT___IFIXBASEPROXY_DOPREPARE_OFFSET UNITYSDK_OFFSET(0xC77A9E0)
#define MIHOYO_HYG_TUTORIAL_CHECKANYINPUT___IFIXBASEPROXY_INTERNALTICK_OFFSET UNITYSDK_OFFSET(0xC77A920)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int CheckAnyInput_TypeDefinitionIndex = 14127;

	class CheckAnyInput : public ::miHoYo::HYG::Tutorial::TutorialStateConditionBase
	{
	public:
		::System::Int32 _pressedFrame; // 0x20
		::System::Boolean _anyButtonPressedPending; // 0x24
		::System::Boolean _disposed; // 0x25

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CHECKANYINPUT__CTOR_OFFSET))(this);
		}

		::System::Void OnAnyButtonPressed(::UnityEngine::InputSystem::InputControl* AAB35B8CEE927536)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::InputSystem::InputControl*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CHECKANYINPUT_ONANYBUTTONPRESSED_OFFSET))(this, AAB35B8CEE927536);
		}

		::System::Void __iFixBaseProxy_Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CHECKANYINPUT___IFIXBASEPROXY_CLEAR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_InternalTick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CHECKANYINPUT___IFIXBASEPROXY_INTERNALTICK_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CHECKANYINPUT_CLEAR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_DoPrepare()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CHECKANYINPUT___IFIXBASEPROXY_DOPREPARE_OFFSET))(this);
		}

		::System::Void DoPrepare()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CHECKANYINPUT_DOPREPARE_OFFSET))(this);
		}

		::System::Void InternalTick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CHECKANYINPUT_INTERNALTICK_OFFSET))(this);
		}
	};
}
