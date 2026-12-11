#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define GAMEMODULES_COMPANIONSTAR_DATA_NPCSTARWISHEXTENDEDDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB2F8050)
#define GAMEMODULES_COMPANIONSTAR_DATA_NPCSTARWISHEXTENDEDDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xB2F8040)

namespace GameModules::CompanionStar::Data
{
	inline static constexpr unsigned int NpcStarWishExtendedData_TypeDefinitionIndex = 7085;

	class NpcStarWishExtendedData : public ::System::Object
	{
	public:
		::System::UInt64 starWishDesPerformanceID; // 0x10
		::System::UInt64 starWishCompletePerformanceID; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_COMPANIONSTAR_DATA_NPCSTARWISHEXTENDEDDATA__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + GAMEMODULES_COMPANIONSTAR_DATA_NPCSTARWISHEXTENDEDDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
