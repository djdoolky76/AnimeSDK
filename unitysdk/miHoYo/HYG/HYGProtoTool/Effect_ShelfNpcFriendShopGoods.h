#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/NpcFriendShopRefreshType.h"
#include "unitysdk/HYGProtoTool/NpcFriendShopShelfOpType.h"
#include "unitysdk/miHoYo/HYG/HYGProtoTool/ServerEffect.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_HYGPROTOTOOL_EFFECT_SHELFNPCFRIENDSHOPGOODS_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAD8E020)
#define MIHOYO_HYG_HYGPROTOTOOL_EFFECT_SHELFNPCFRIENDSHOPGOODS__CTOR_OFFSET UNITYSDK_OFFSET(0xAD8DFC0)
#define MIHOYO_HYG_HYGPROTOTOOL_EFFECT_SHELFNPCFRIENDSHOPGOODS___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAD8E010)

namespace miHoYo::HYG::HYGProtoTool
{
	inline static constexpr unsigned int Effect_ShelfNpcFriendShopGoods_TypeDefinitionIndex = 5122;

	class Effect_ShelfNpcFriendShopGoods : public ::miHoYo::HYG::HYGProtoTool::ServerEffect
	{
	public:
		::System::Collections::Generic::List_1<::System::UInt32>* goodsIdList; // 0x10
		::HYGProtoTool::NpcFriendShopRefreshType refreshType; // 0x18
		::HYGProtoTool::NpcFriendShopShelfOpType opType; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGPROTOTOOL_EFFECT_SHELFNPCFRIENDSHOPGOODS__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGPROTOTOOL_EFFECT_SHELFNPCFRIENDSHOPGOODS___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGPROTOTOOL_EFFECT_SHELFNPCFRIENDSHOPGOODS_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
