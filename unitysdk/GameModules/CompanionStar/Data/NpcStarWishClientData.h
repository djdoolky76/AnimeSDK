#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace GameModules::CompanionStar::Data { class StarWishConditionClient; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GAMEMODULES_COMPANIONSTAR_DATA_NPCSTARWISHCLIENTDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB7B4500)
#define GAMEMODULES_COMPANIONSTAR_DATA_NPCSTARWISHCLIENTDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xB7B44F0)

namespace GameModules::CompanionStar::Data
{
	inline static constexpr unsigned int NpcStarWishClientData_TypeDefinitionIndex = 8826;

	class NpcStarWishClientData : public ::System::Object
	{
	public:
		::System::UInt32 npcId; // 0x10
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::GameModules::CompanionStar::Data::StarWishConditionClient*>* conditions; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_COMPANIONSTAR_DATA_NPCSTARWISHCLIENTDATA__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + GAMEMODULES_COMPANIONSTAR_DATA_NPCSTARWISHCLIENTDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
