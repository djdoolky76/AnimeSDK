#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class ShopItem; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace miHoYo::HYG { class ShopModule; }

#define COMMONSTORETABINFO___C__DISPLAYCLASS7_0__CTOR_OFFSET UNITYSDK_OFFSET(0xCAB8510)
#define COMMONSTORETABINFO___C__DISPLAYCLASS7_0__GETSHOPITEMS_B__0_OFFSET UNITYSDK_OFFSET(0xCAB9160)

inline static constexpr unsigned int CommonStoreTabInfo___c__DisplayClass7_0_TypeDefinitionIndex = 1634;

class CommonStoreTabInfo___c__DisplayClass7_0 : public ::System::Object
{
public:
	::miHoYo::HYG::ShopModule* shopModule; // 0x10
	::System::Collections::Generic::HashSet_1<::System::UInt32>* trackingItemIds; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* groupSortIndexCache; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COMMONSTORETABINFO___C__DISPLAYCLASS7_0__CTOR_OFFSET))(this);
	}

	::System::Int32 _GetShopItems_b__0(::Proto::ShopItem* BF834F5665C88EA2, ::Proto::ShopItem* E127E220E7FA5ED0)
	{
		return ((::System::Int32(*)(::PVOID, ::Proto::ShopItem*, ::Proto::ShopItem*))((::PBYTE)hIl2Cpp + COMMONSTORETABINFO___C__DISPLAYCLASS7_0__GETSHOPITEMS_B__0_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
	}
};
