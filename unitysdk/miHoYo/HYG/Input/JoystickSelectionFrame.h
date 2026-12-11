#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Input/HUDCustomizeSelectionFrame.h"

namespace UnityEngine { class RectTransform; }
namespace miHoYo::HYG::Input { class HUDCustomizeSlotElement; }

#define MIHOYO_HYG_INPUT_JOYSTICKSELECTIONFRAME_ATTACH_OFFSET UNITYSDK_OFFSET(0xAE6AF60)
#define MIHOYO_HYG_INPUT_JOYSTICKSELECTIONFRAME_DETACH_OFFSET UNITYSDK_OFFSET(0xAE6B510)
#define MIHOYO_HYG_INPUT_JOYSTICKSELECTIONFRAME_SYNCHOTZONEFRAME_OFFSET UNITYSDK_OFFSET(0xAE6B100)
#define MIHOYO_HYG_INPUT_JOYSTICKSELECTIONFRAME_SYNCTRANSFORM_OFFSET UNITYSDK_OFFSET(0xAE6B5C0)
#define MIHOYO_HYG_INPUT_JOYSTICKSELECTIONFRAME__CTOR_OFFSET UNITYSDK_OFFSET(0xAE6B4E0)
#define MIHOYO_HYG_INPUT_JOYSTICKSELECTIONFRAME___IFIXBASEPROXY_ATTACH_OFFSET UNITYSDK_OFFSET(0xAE6B4C0)
#define MIHOYO_HYG_INPUT_JOYSTICKSELECTIONFRAME___IFIXBASEPROXY_DETACH_OFFSET UNITYSDK_OFFSET(0xAE6B500)
#define MIHOYO_HYG_INPUT_JOYSTICKSELECTIONFRAME___IFIXBASEPROXY_SYNCTRANSFORM_OFFSET UNITYSDK_OFFSET(0xAE6B4D0)

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int JoystickSelectionFrame_TypeDefinitionIndex = 5513;

	class JoystickSelectionFrame : public ::miHoYo::HYG::Input::HUDCustomizeSelectionFrame
	{
	public:
		::UnityEngine::RectTransform* hotZoneFrameRectTransform; // 0x38
		::UnityEngine::RectTransform* _hotZoneTarget; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_JOYSTICKSELECTIONFRAME__CTOR_OFFSET))(this);
		}

		::System::Void Attach(::miHoYo::HYG::Input::HUDCustomizeSlotElement* BB67C19784D6F00E)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Input::HUDCustomizeSlotElement*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_JOYSTICKSELECTIONFRAME_ATTACH_OFFSET))(this, BB67C19784D6F00E);
		}

		::System::Void __iFixBaseProxy_Attach(::miHoYo::HYG::Input::HUDCustomizeSlotElement* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Input::HUDCustomizeSlotElement*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_JOYSTICKSELECTIONFRAME___IFIXBASEPROXY_ATTACH_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_SyncTransform()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_JOYSTICKSELECTIONFRAME___IFIXBASEPROXY_SYNCTRANSFORM_OFFSET))(this);
		}

		::System::Void SyncHotZoneFrame()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_JOYSTICKSELECTIONFRAME_SYNCHOTZONEFRAME_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Detach(::UnityEngine::RectTransform* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_JOYSTICKSELECTIONFRAME___IFIXBASEPROXY_DETACH_OFFSET))(this, BB578268137759BE);
		}

		::System::Void Detach(::UnityEngine::RectTransform* AFE454FD882298DF)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_JOYSTICKSELECTIONFRAME_DETACH_OFFSET))(this, AFE454FD882298DF);
		}

		::System::Void SyncTransform()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_JOYSTICKSELECTIONFRAME_SYNCTRANSFORM_OFFSET))(this);
		}
	};
}
