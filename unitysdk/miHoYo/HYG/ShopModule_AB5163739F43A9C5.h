#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG { class ShopModule; }

#define MIHOYO_HYG_SHOPMODULE_AB5163739F43A9C5_A1EA88163C4CD0EE_OFFSET UNITYSDK_OFFSET(0xB41B240)
#define MIHOYO_HYG_SHOPMODULE_AB5163739F43A9C5__CTOR_OFFSET UNITYSDK_OFFSET(0xB405600)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ShopModule_AB5163739F43A9C5_TypeDefinitionIndex = 795;

	class ShopModule_AB5163739F43A9C5 : public ::System::Object
	{
	public:
		::miHoYo::HYG::ShopModule* BC616BB28EA26010; // 0x10
		::System::UInt64 EF4B46F885F579C8; // 0x18
		::System::UInt32 B10B910B06D96198; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHOPMODULE_AB5163739F43A9C5__CTOR_OFFSET))(this);
		}

		::System::Void A1EA88163C4CD0EE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHOPMODULE_AB5163739F43A9C5_A1EA88163C4CD0EE_OFFSET))(this);
		}
	};
}
