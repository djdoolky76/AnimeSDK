#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_DATASHARING_NPCUTILITYINFLUENCEBEHAVIOR_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCBAAFC0)
#define MIHOYO_HYG_DATASHARING_NPCUTILITYINFLUENCEBEHAVIOR__CTOR_OFFSET UNITYSDK_OFFSET(0xCBAAFB0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int NpcUtilityInfluenceBehavior_TypeDefinitionIndex = 15548;

	class NpcUtilityInfluenceBehavior : public ::System::Object
	{
	public:
		::miHoYo::HYG::GameplayTags::GameplayTag behaviorTag; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* description; // 0x18
		::System::Single social; // 0x20
		::System::Single environment; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_NPCUTILITYINFLUENCEBEHAVIOR__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_NPCUTILITYINFLUENCEBEHAVIOR_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
