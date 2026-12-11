#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace miHoYo::HYG::UI { class UIAnimationHelper_UIAnimaVariant; }

#define MIHOYO_HYG_UI_UIANIMATIONHELPER___C__DISPLAYCLASS9_0__CTOR_OFFSET UNITYSDK_OFFSET(0xA1B9410)
#define MIHOYO_HYG_UI_UIANIMATIONHELPER___C__DISPLAYCLASS9_0__PLAY_B__0_OFFSET UNITYSDK_OFFSET(0xA1BB650)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int UIAnimationHelper___c__DisplayClass9_0_TypeDefinitionIndex = 24097;

	class UIAnimationHelper___c__DisplayClass9_0 : public ::System::Object
	{
	public:
		::System::String* animaName; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UIANIMATIONHELPER___C__DISPLAYCLASS9_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _Play_b__0(::miHoYo::HYG::UI::UIAnimationHelper_UIAnimaVariant* FDF88612BBB37609)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::UI::UIAnimationHelper_UIAnimaVariant*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UIANIMATIONHELPER___C__DISPLAYCLASS9_0__PLAY_B__0_OFFSET))(this, FDF88612BBB37609);
		}
	};
}
