#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class FoodItemRotRsp; }
namespace Proto { class Item; }

#define MIHOYO_HYG_PACKETMODULE___C__DISPLAYCLASS8_0__CTOR_OFFSET UNITYSDK_OFFSET(0x877DEC0)
#define MIHOYO_HYG_PACKETMODULE___C__DISPLAYCLASS8_0__STATICCHECKITEMCOUNTDOWN_B__0_OFFSET UNITYSDK_OFFSET(0x878A390)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PacketModule___c__DisplayClass8_0_TypeDefinitionIndex = 19217;

	class PacketModule___c__DisplayClass8_0 : public ::System::Object
	{
	public:
		::Proto::Item* item; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETMODULE___C__DISPLAYCLASS8_0__CTOR_OFFSET))(this);
		}

		::System::Void _StaticCheckItemCountdown_b__0(::Proto::FoodItemRotRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FoodItemRotRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETMODULE___C__DISPLAYCLASS8_0__STATICCHECKITEMCOUNTDOWN_B__0_OFFSET))(this, B211F7802949BF11);
		}
	};
}
