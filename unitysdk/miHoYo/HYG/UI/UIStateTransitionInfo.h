#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace miHoYo::HYG::UI { class UIStateTransition; }

#define MIHOYO_HYG_UI_UISTATETRANSITIONINFO_PREVIEW_OFFSET UNITYSDK_OFFSET(0xB93D770)
#define MIHOYO_HYG_UI_UISTATETRANSITIONINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xB93D760)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int UIStateTransitionInfo_TypeDefinitionIndex = 9498;

	class UIStateTransitionInfo : public ::System::Object
	{
	public:
		::System::String* title; // 0x10
		::miHoYo::HYG::UI::UIStateTransition* uiStateTransition; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATETRANSITIONINFO__CTOR_OFFSET))(this);
		}

		::System::Void Preview()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATETRANSITIONINFO_PREVIEW_OFFSET))(this);
		}
	};
}
