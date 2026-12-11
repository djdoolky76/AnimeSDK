#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

class ED10C7B2E5EAECAB;
namespace System { class Action; }

#define MIHOYO_HYG_UI_DETECTBOTTOMACTIONVIEW_ONCLICK_OFFSET UNITYSDK_OFFSET(0xA7FB7A0)
#define MIHOYO_HYG_UI_DETECTBOTTOMACTIONVIEW_ONENTER_OFFSET UNITYSDK_OFFSET(0xA7FB6A0)
#define MIHOYO_HYG_UI_DETECTBOTTOMACTIONVIEW__CTOR_OFFSET UNITYSDK_OFFSET(0xA7FB780)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int DetectBottomActionView_TypeDefinitionIndex = 3049;

	class DetectBottomActionView : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Action* _onClick; // 0x20
		::System::Boolean _isTrigger; // 0x28
		::System::Byte _padding0[0x3];
		::System::Single _delay; // 0x2C
		::System::Single _enterTime; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DETECTBOTTOMACTIONVIEW__CTOR_OFFSET))(this);
		}

		::System::Void OnEnter(::ED10C7B2E5EAECAB* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::ED10C7B2E5EAECAB*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DETECTBOTTOMACTIONVIEW_ONENTER_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void OnClick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DETECTBOTTOMACTIONVIEW_ONCLICK_OFFSET))(this);
		}
	};
}
