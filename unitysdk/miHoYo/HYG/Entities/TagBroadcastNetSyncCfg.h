#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/TagExtraDataBase.h"
#include "unitysdk/miHoYo/HYG/RpcEventOperation.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

#define MIHOYO_HYG_ENTITIES_TAGBROADCASTNETSYNCCFG_GETLIMITEDPARENTTAG_OFFSET UNITYSDK_OFFSET(0xC3B05B0)
#define MIHOYO_HYG_ENTITIES_TAGBROADCASTNETSYNCCFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC3B0680)
#define MIHOYO_HYG_ENTITIES_TAGBROADCASTNETSYNCCFG__CTOR_OFFSET UNITYSDK_OFFSET(0xC3B0660)
#define MIHOYO_HYG_ENTITIES_TAGBROADCASTNETSYNCCFG___IFIXBASEPROXY_GETLIMITEDPARENTTAG_OFFSET UNITYSDK_OFFSET(0xC3B0670)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int TagBroadcastNetSyncCfg_TypeDefinitionIndex = 12634;

	class TagBroadcastNetSyncCfg : public ::miHoYo::HYG::GameplayTags::TagExtraDataBase
	{
	public:
		::miHoYo::HYG::RpcEventOperation opt; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TAGBROADCASTNETSYNCCFG__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::GameplayTags::GameplayTag GetLimitedParentTag()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TAGBROADCASTNETSYNCCFG_GETLIMITEDPARENTTAG_OFFSET))(this);
		}

		::miHoYo::HYG::GameplayTags::GameplayTag __iFixBaseProxy_GetLimitedParentTag()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TAGBROADCASTNETSYNCCFG___IFIXBASEPROXY_GETLIMITEDPARENTTAG_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TAGBROADCASTNETSYNCCFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
