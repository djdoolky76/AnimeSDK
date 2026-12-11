#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/TagExtraDataBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace miHoYo::HYG::Entities { class NpcSightIKCfg; }

#define MIHOYO_HYG_ENTITIES_TAGNPCSIGHTIKCONFIG_GETLIMITEDPARENTTAG_OFFSET UNITYSDK_OFFSET(0xC18F2B0)
#define MIHOYO_HYG_ENTITIES_TAGNPCSIGHTIKCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC18F1C0)
#define MIHOYO_HYG_ENTITIES_TAGNPCSIGHTIKCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xC18F360)
#define MIHOYO_HYG_ENTITIES_TAGNPCSIGHTIKCONFIG___IFIXBASEPROXY_GETLIMITEDPARENTTAG_OFFSET UNITYSDK_OFFSET(0xC18F2A0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int TagNpcSightIKConfig_TypeDefinitionIndex = 11807;

	class TagNpcSightIKConfig : public ::miHoYo::HYG::GameplayTags::TagExtraDataBase
	{
	public:
		::miHoYo::HYG::Entities::NpcSightIKCfg* cfg; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TAGNPCSIGHTIKCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TAGNPCSIGHTIKCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::miHoYo::HYG::GameplayTags::GameplayTag __iFixBaseProxy_GetLimitedParentTag()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TAGNPCSIGHTIKCONFIG___IFIXBASEPROXY_GETLIMITEDPARENTTAG_OFFSET))(this);
		}

		::miHoYo::HYG::GameplayTags::GameplayTag GetLimitedParentTag()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TAGNPCSIGHTIKCONFIG_GETLIMITEDPARENTTAG_OFFSET))(this);
		}
	};
}
