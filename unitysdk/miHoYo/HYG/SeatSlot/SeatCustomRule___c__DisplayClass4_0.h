#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/ButtonPressedInfo.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_SEATSLOT_SEATCUSTOMRULE___C__DISPLAYCLASS4_0__CTOR_OFFSET UNITYSDK_OFFSET(0xC405E00)
#define MIHOYO_HYG_SEATSLOT_SEATCUSTOMRULE___C__DISPLAYCLASS4_0__TRYINTERCEPTGAMEMATCHRESOLVE_B__0_OFFSET UNITYSDK_OFFSET(0xC406150)

namespace miHoYo::HYG::SeatSlot
{
	inline static constexpr unsigned int SeatCustomRule___c__DisplayClass4_0_TypeDefinitionIndex = 12793;

	class SeatCustomRule___c__DisplayClass4_0 : public ::System::Object
	{
	public:
		::System::Action_1<::miHoYo::HYG::Entities::ButtonPressedInfo>* proceed; // 0x10
		::miHoYo::HYG::Entities::ButtonPressedInfo info; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SEATSLOT_SEATCUSTOMRULE___C__DISPLAYCLASS4_0__CTOR_OFFSET))(this);
		}

		::System::Void _TryInterceptGameMatchResolve_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SEATSLOT_SEATCUSTOMRULE___C__DISPLAYCLASS4_0__TRYINTERCEPTGAMEMATCHRESOLVE_B__0_OFFSET))(this);
		}
	};
}
