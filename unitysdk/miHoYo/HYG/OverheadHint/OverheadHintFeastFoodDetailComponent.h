#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/OverheadHint/OverheadHintComponent.h"
#include "unitysdk/B6AD4FD6B6F31CA5.h"

#define MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTFEASTFOODDETAILCOMPONENT_INVOK_OFFSET UNITYSDK_OFFSET(0xADD3D30)
#define MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTFEASTFOODDETAILCOMPONENT__CTOR_OFFSET UNITYSDK_OFFSET(0xADD3EF0)

namespace miHoYo::HYG::OverheadHint
{
	inline static constexpr unsigned int OverheadHintFeastFoodDetailComponent_TypeDefinitionIndex = 5244;

	class OverheadHintFeastFoodDetailComponent : public ::miHoYo::HYG::OverheadHint::OverheadHintComponent
	{
	public:
		::System::Single detailDistance; // 0x10
		::System::Boolean _lastIsNear; // 0x14
		::System::Boolean _initialized; // 0x15

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTFEASTFOODDETAILCOMPONENT__CTOR_OFFSET))(this);
		}

		::System::Void Invok(::B6AD4FD6B6F31CA5 AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::B6AD4FD6B6F31CA5))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTFEASTFOODDETAILCOMPONENT_INVOK_OFFSET))(this, AB86B43DFE29D347);
		}
	};
}
