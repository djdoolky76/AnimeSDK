#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/StoreTabFilterInfoBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace Proto { class ShopItem; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class A6C8DFCEAF1850E8;

#define STORETABFILTERBYGROUPIDINFO_CHECKSHOPITEM_OFFSET UNITYSDK_OFFSET(0xB777960)
#define STORETABFILTERBYGROUPIDINFO_GETGROUPIDS_OFFSET UNITYSDK_OFFSET(0xB777BA0)
#define STORETABFILTERBYGROUPIDINFO_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB777CA0)
#define STORETABFILTERBYGROUPIDINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xB777B50)
#define STORETABFILTERBYGROUPIDINFO___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB777B40)

inline static constexpr unsigned int StoreTabFilterByGroupIdInfo_TypeDefinitionIndex = 8714;

class StoreTabFilterByGroupIdInfo : public ::StoreTabFilterInfoBase
{
public:
	::System::Collections::Generic::List_1<::System::UInt32>* groupIds; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + STORETABFILTERBYGROUPIDINFO__CTOR_OFFSET))(this);
	}

	::System::Boolean CheckShopItem(::Proto::ShopItem* A023A055558E8757)
	{
		return ((::System::Boolean(*)(::PVOID, ::Proto::ShopItem*))((::PBYTE)hIl2Cpp + STORETABFILTERBYGROUPIDINFO_CHECKSHOPITEM_OFFSET))(this, A023A055558E8757);
	}

	::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + STORETABFILTERBYGROUPIDINFO___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
	}

	static ::System::Collections::Generic::IEnumerable_1<::A6C8DFCEAF1850E8<::System::UInt32>*>* GetGroupIds()
	{
		return ((::System::Collections::Generic::IEnumerable_1<::A6C8DFCEAF1850E8<::System::UInt32>*>*(*)())((::PBYTE)hIl2Cpp + STORETABFILTERBYGROUPIDINFO_GETGROUPIDS_OFFSET))();
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + STORETABFILTERBYGROUPIDINFO_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}
};
