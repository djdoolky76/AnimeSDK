#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define GAMEMODULES_COMPANIONSTAR_DATA_STARWISHCONDITION_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8D295B0)
#define GAMEMODULES_COMPANIONSTAR_DATA_STARWISHCONDITION__CTOR_OFFSET UNITYSDK_OFFSET(0x8D295A0)

namespace GameModules::CompanionStar::Data
{
	inline static constexpr unsigned int StarWishCondition_TypeDefinitionIndex = 21043;

	class StarWishCondition : public ::System::Object
	{
	public:
		::System::UInt32 index; // 0x10
		::System::UInt32 id; // 0x14
		::System::UInt32 rewardFavorNum; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_COMPANIONSTAR_DATA_STARWISHCONDITION__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + GAMEMODULES_COMPANIONSTAR_DATA_STARWISHCONDITION_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
