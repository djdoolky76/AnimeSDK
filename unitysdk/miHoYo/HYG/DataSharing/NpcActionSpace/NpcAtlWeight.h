#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_DATASHARING_NPCACTIONSPACE_NPCATLWEIGHT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC5CB110)
#define MIHOYO_HYG_DATASHARING_NPCACTIONSPACE_NPCATLWEIGHT__CTOR_OFFSET UNITYSDK_OFFSET(0xC5CB1D0)

namespace miHoYo::HYG::DataSharing::NpcActionSpace
{
	inline static constexpr unsigned int NpcAtlWeight_TypeDefinitionIndex = 13372;

	class NpcAtlWeight : public ::System::Object
	{
	public:
		::miHoYo::HYG::GameplayTags::GameplayTag AtlTag; // 0x10
		::System::Single Weight; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_NPCACTIONSPACE_NPCATLWEIGHT__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_NPCACTIONSPACE_NPCATLWEIGHT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
