#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class TVShopBuyGoodsRsp; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG { class ShopModule; }

#define MIHOYO_HYG_SHOPMODULE_A3D431587ADA70F9_F4F5C543D16B7E32_OFFSET UNITYSDK_OFFSET(0xB41B480)
#define MIHOYO_HYG_SHOPMODULE_A3D431587ADA70F9__CTOR_OFFSET UNITYSDK_OFFSET(0xB41A950)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ShopModule_A3D431587ADA70F9_TypeDefinitionIndex = 799;

	class ShopModule_A3D431587ADA70F9 : public ::System::Object
	{
	public:
		::miHoYo::HYG::ShopModule* BC616BB28EA26010; // 0x10
		::System::Action_1<::Proto::TVShopBuyGoodsRsp*>* B3D271288425E9AB; // 0x18
		::System::UInt32 E73A09837CA49792; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHOPMODULE_A3D431587ADA70F9__CTOR_OFFSET))(this);
		}

		::System::Void F4F5C543D16B7E32(::Proto::TVShopBuyGoodsRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TVShopBuyGoodsRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHOPMODULE_A3D431587ADA70F9_F4F5C543D16B7E32_OFFSET))(this, B211F7802949BF11);
		}
	};
}
