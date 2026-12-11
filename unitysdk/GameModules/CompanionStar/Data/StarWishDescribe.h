#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define GAMEMODULES_COMPANIONSTAR_DATA_STARWISHDESCRIBE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x85F4370)
#define GAMEMODULES_COMPANIONSTAR_DATA_STARWISHDESCRIBE__CTOR_OFFSET UNITYSDK_OFFSET(0x85F4360)

namespace GameModules::CompanionStar::Data
{
	inline static constexpr unsigned int StarWishDescribe_TypeDefinitionIndex = 201;

	class StarWishDescribe : public ::System::Object
	{
	public:
		::System::UInt32 index; // 0x10
		::System::UInt32 id; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_COMPANIONSTAR_DATA_STARWISHDESCRIBE__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + GAMEMODULES_COMPANIONSTAR_DATA_STARWISHDESCRIBE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
