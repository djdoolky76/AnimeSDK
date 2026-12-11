#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/TagExtraDataBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

#define MIHOYO_HYG_ENTITIES_INTERACTION_TAGDETECTORCONFIG_GETLIMITEDPARENTTAG_OFFSET UNITYSDK_OFFSET(0xA3E2BE0)
#define MIHOYO_HYG_ENTITIES_INTERACTION_TAGDETECTORCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA3E2CA0)
#define MIHOYO_HYG_ENTITIES_INTERACTION_TAGDETECTORCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xA3E2BD0)
#define MIHOYO_HYG_ENTITIES_INTERACTION_TAGDETECTORCONFIG___IFIXBASEPROXY_GETLIMITEDPARENTTAG_OFFSET UNITYSDK_OFFSET(0xA3E2C90)

namespace miHoYo::HYG::Entities::Interaction
{
	inline static constexpr unsigned int TagDetectorConfig_TypeDefinitionIndex = 24796;

	class TagDetectorConfig : public ::miHoYo::HYG::GameplayTags::TagExtraDataBase
	{
	public:
		::System::Single radius; // 0x10
		::System::Boolean isSector; // 0x14
		::System::Byte _padding0[0x3];
		::UnityEngine::Vector2 sectorAngleRange; // 0x18
		::System::Single sectorTolerateDis; // 0x20
		::System::Boolean autoTrigger; // 0x24
		::System::Byte _padding1[0x3];
		::System::Single autoTriggerDuration; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_TAGDETECTORCONFIG__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::GameplayTags::GameplayTag GetLimitedParentTag()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_TAGDETECTORCONFIG_GETLIMITEDPARENTTAG_OFFSET))(this);
		}

		::miHoYo::HYG::GameplayTags::GameplayTag __iFixBaseProxy_GetLimitedParentTag()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_TAGDETECTORCONFIG___IFIXBASEPROXY_GETLIMITEDPARENTTAG_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_TAGDETECTORCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
