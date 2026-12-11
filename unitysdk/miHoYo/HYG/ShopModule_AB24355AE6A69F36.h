#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class NpcFriendShopBuyRsp; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG { class ShopModule; }

#define MIHOYO_HYG_SHOPMODULE_AB24355AE6A69F36_A4C1254486AB0716_OFFSET UNITYSDK_OFFSET(0xB41B2A0)
#define MIHOYO_HYG_SHOPMODULE_AB24355AE6A69F36__CTOR_OFFSET UNITYSDK_OFFSET(0xB409E40)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ShopModule_AB24355AE6A69F36_TypeDefinitionIndex = 797;

	class ShopModule_AB24355AE6A69F36 : public ::System::Object
	{
	public:
		::miHoYo::HYG::ShopModule* BC616BB28EA26010; // 0x10
		::System::Action_1<::System::Int32>* B3D271288425E9AB; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHOPMODULE_AB24355AE6A69F36__CTOR_OFFSET))(this);
		}

		::System::Void A4C1254486AB0716(::Proto::NpcFriendShopBuyRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcFriendShopBuyRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHOPMODULE_AB24355AE6A69F36_A4C1254486AB0716_OFFSET))(this, B211F7802949BF11);
		}
	};
}
