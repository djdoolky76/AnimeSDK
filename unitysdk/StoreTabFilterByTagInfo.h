#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/StoreTabFilterInfoBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace Proto { class ShopItem; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define STORETABFILTERBYTAGINFO_CHECKSHOPITEM_OFFSET UNITYSDK_OFFSET(0xCC74990)
#define STORETABFILTERBYTAGINFO_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCC74890)
#define STORETABFILTERBYTAGINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xCC74A70)
#define STORETABFILTERBYTAGINFO___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCC74880)

inline static constexpr unsigned int StoreTabFilterByTagInfo_TypeDefinitionIndex = 15817;

class StoreTabFilterByTagInfo : public ::StoreTabFilterInfoBase
{
public:
	::System::Collections::Generic::List_1<::System::UInt32>* tags; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + STORETABFILTERBYTAGINFO__CTOR_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + STORETABFILTERBYTAGINFO___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + STORETABFILTERBYTAGINFO_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::Boolean CheckShopItem(::Proto::ShopItem* A023A055558E8757)
	{
		return ((::System::Boolean(*)(::PVOID, ::Proto::ShopItem*))((::PBYTE)hIl2Cpp + STORETABFILTERBYTAGINFO_CHECKSHOPITEM_OFFSET))(this, A023A055558E8757);
	}
};
