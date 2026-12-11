#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/OverheadHint/OverheadHintComponent.h"
#include "unitysdk/miHoYo/HYG/OverheadHint/OverheadHintComponentDistance_NumberType.h"
#include "unitysdk/miHoYo/HYG/OverheadHint/OverheadHintComponentDistance_ViewMode.h"
#include "unitysdk/B6AD4FD6B6F31CA5.h"

namespace miHoYo::HYG::Localization { class TextMapContent; }
namespace miHoYo::HYG::UI { class TextEx; }

#define MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTCOMPONENTDISTANCE_INVOK_OFFSET UNITYSDK_OFFSET(0x9855160)
#define MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTCOMPONENTDISTANCE__CTOR_OFFSET UNITYSDK_OFFSET(0x9855130)

namespace miHoYo::HYG::OverheadHint
{
	inline static constexpr unsigned int OverheadHintComponentDistance_TypeDefinitionIndex = 21844;

	class OverheadHintComponentDistance : public ::miHoYo::HYG::OverheadHint::OverheadHintComponent
	{
	public:
		::miHoYo::HYG::UI::TextEx* txt; // 0x10
		::miHoYo::HYG::Localization::TextMapContent* connector; // 0x18
		::miHoYo::HYG::OverheadHint::OverheadHintComponentDistance_NumberType numberType; // 0x20
		::miHoYo::HYG::OverheadHint::OverheadHintComponentDistance_ViewMode viewMode; // 0x24
		::System::Boolean isHideInInteraction; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTCOMPONENTDISTANCE__CTOR_OFFSET))(this);
		}

		::System::Void Invok(::B6AD4FD6B6F31CA5 AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::B6AD4FD6B6F31CA5))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTCOMPONENTDISTANCE_INVOK_OFFSET))(this, AB86B43DFE29D347);
		}
	};
}
