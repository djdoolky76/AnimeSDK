#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GoodsIneligibleCode.h"

namespace MiHoYo::SDK { class JSONNode; }
namespace System { class String; }
namespace miHoYo::HYG { class GoodsBpCardSlotInfo; }
namespace miHoYo::HYG { class GoodsBpInfo; }
namespace miHoYo::HYG { class GoodsConsumableInfo; }
namespace miHoYo::HYG { class GoodsDeliveryFallbackInfo; }
namespace miHoYo::HYG { class GoodsPriceInfo; }
namespace miHoYo::HYG { class GoodsVipInfo; }
namespace miHoYo::HYG { class GoodsVirtualCurrencyInfo; }

#define MIHOYO_HYG_GOODSITEMDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xA0DF910)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GoodsItemData_TypeDefinitionIndex = 23819;

	class GoodsItemData : public ::System::Object
	{
	public:
		::miHoYo::HYG::GoodsDeliveryFallbackInfo* deliveryFallback; // 0x10
		::miHoYo::HYG::GoodsBpCardSlotInfo* bpCardSlot; // 0x18
		::System::String* officialGoodsId; // 0x20
		::System::String* noDiscountGoodsId; // 0x28
		::System::String* itemId; // 0x30
		::System::String* goodsId; // 0x38
		::miHoYo::HYG::GoodsConsumableInfo* consumable; // 0x40
		::miHoYo::HYG::GoodsVipInfo* vip; // 0x48
		::System::String* goodsName; // 0x50
		::miHoYo::HYG::GoodsVirtualCurrencyInfo* virtualCurrency; // 0x58
		::miHoYo::HYG::GoodsPriceInfo* price; // 0x60
		::System::String* goodsTypeDesc; // 0x68
		::System::String* configId; // 0x70
		::System::String* goodsTabDesc; // 0x78
		::System::String* iconUrl; // 0x80
		::System::String* goodsTab; // 0x88
		::System::String* goodsDesc; // 0x90
		::System::String* goodsType; // 0x98
		::System::String* extraBonusUrl; // 0xA0
		::miHoYo::HYG::GoodsBpInfo* bp; // 0xA8
		::System::String* purchaseIneligibleReason; // 0xB0
		::System::Int32 levelMin; // 0xB8
		::System::Int32 timeNow; // 0xBC
		::System::Int32 launchStartTime; // 0xC0
		::System::Boolean isPermanentItem; // 0xC4
		::System::Boolean isDiscountGoods; // 0xC5
		::System::Boolean purchaseEligible; // 0xC6
		::System::Boolean purchaseLimitReached; // 0xC7
		::System::Int32 purchaseQuantityLimit; // 0xC8
		::miHoYo::HYG::GoodsIneligibleCode purchaseIneligibleCode; // 0xCC
		::System::Int32 launchEndTime; // 0xD0

		::System::Void _ctor(::MiHoYo::SDK::JSONNode* B689296A1EA608B3)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::JSONNode*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GOODSITEMDATA__CTOR_OFFSET))(this, B689296A1EA608B3);
		}
	};
}
