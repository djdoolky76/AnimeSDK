#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/StoreTabInfoBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace Proto { class ShopItem; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class ShopModule; }
namespace miHoYo::HYG::Localization { class TextMapContent; }

#define COMMONSTORETABINFO_COLLECTSHOPITEMIDS_OFFSET UNITYSDK_OFFSET(0xCAB88B0)
#define COMMONSTORETABINFO_GETGROUPSORTINDEX_OFFSET UNITYSDK_OFFSET(0xCAB8B70)
#define COMMONSTORETABINFO_GETICONPATH_OFFSET UNITYSDK_OFFSET(0xCAB8E80)
#define COMMONSTORETABINFO_GETNAME_OFFSET UNITYSDK_OFFSET(0xCAB86F0)
#define COMMONSTORETABINFO_GETSHOPITEMS_OFFSET UNITYSDK_OFFSET(0xCAB7B20)
#define COMMONSTORETABINFO_HASSHOPITEMS_OFFSET UNITYSDK_OFFSET(0xCAB8F20)
#define COMMONSTORETABINFO_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCAB8790)
#define COMMONSTORETABINFO_ISSHOPITEMMATCH_OFFSET UNITYSDK_OFFSET(0xCAB8520)
#define COMMONSTORETABINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xCAB8DA0)
#define COMMONSTORETABINFO___IFIXBASEPROXY_COLLECTSHOPITEMIDS_OFFSET UNITYSDK_OFFSET(0xCAB9150)
#define COMMONSTORETABINFO___IFIXBASEPROXY_HASSHOPITEMS_OFFSET UNITYSDK_OFFSET(0xCAB8E70)
#define COMMONSTORETABINFO___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCAB8E60)

inline static constexpr unsigned int CommonStoreTabInfo_TypeDefinitionIndex = 1635;

class CommonStoreTabInfo : public ::StoreTabInfoBase
{
public:
	::System::String* iconPath; // 0x30
	::miHoYo::HYG::Localization::TextMapContent* name; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COMMONSTORETABINFO__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::Proto::ShopItem*>* GetShopItems()
	{
		return ((::System::Collections::Generic::List_1<::Proto::ShopItem*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + COMMONSTORETABINFO_GETSHOPITEMS_OFFSET))(this);
	}

	::System::String* GetName()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + COMMONSTORETABINFO_GETNAME_OFFSET))(this);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + COMMONSTORETABINFO_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::Boolean IsShopItemMatch(::Proto::ShopItem* A023A055558E8757)
	{
		return ((::System::Boolean(*)(::PVOID, ::Proto::ShopItem*))((::PBYTE)hIl2Cpp + COMMONSTORETABINFO_ISSHOPITEMMATCH_OFFSET))(this, A023A055558E8757);
	}

	::System::Void CollectShopItemIds(::System::Collections::Generic::List_1<::System::UInt32>* F846B53F2831829D)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + COMMONSTORETABINFO_COLLECTSHOPITEMIDS_OFFSET))(this, F846B53F2831829D);
	}

	static ::System::UInt32 GetGroupSortIndex(::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* EA5FCA61FB827CDF, ::miHoYo::HYG::ShopModule* E4DC557B54261BE8, ::System::UInt32 ACEE1142FD700270)
	{
		return ((::System::UInt32(*)(::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>*, ::miHoYo::HYG::ShopModule*, ::System::UInt32))((::PBYTE)hIl2Cpp + COMMONSTORETABINFO_GETGROUPSORTINDEX_OFFSET))(EA5FCA61FB827CDF, E4DC557B54261BE8, ACEE1142FD700270);
	}

	::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + COMMONSTORETABINFO___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
	}

	::System::Boolean __iFixBaseProxy_HasShopItems()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + COMMONSTORETABINFO___IFIXBASEPROXY_HASSHOPITEMS_OFFSET))(this);
	}

	::System::String* GetIconPath()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + COMMONSTORETABINFO_GETICONPATH_OFFSET))(this);
	}

	::System::Boolean HasShopItems()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + COMMONSTORETABINFO_HASSHOPITEMS_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_CollectShopItemIds(::System::Collections::Generic::List_1<::System::UInt32>* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + COMMONSTORETABINFO___IFIXBASEPROXY_COLLECTSHOPITEMIDS_OFFSET))(this, BB578268137759BE);
	}
};
