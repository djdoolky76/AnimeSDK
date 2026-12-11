#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GameModules/CompanionStar/Data/StarWishCondition.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace GameModules::CompanionStar::Data { class StarWishDescribe; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GAMEMODULES_COMPANIONSTAR_DATA_STARWISHCONDITIONCLIENT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB0EDE80)
#define GAMEMODULES_COMPANIONSTAR_DATA_STARWISHCONDITIONCLIENT__CTOR_OFFSET UNITYSDK_OFFSET(0xB0EDE70)
#define GAMEMODULES_COMPANIONSTAR_DATA_STARWISHCONDITIONCLIENT___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB0EDFA0)

namespace GameModules::CompanionStar::Data
{
	inline static constexpr unsigned int StarWishConditionClient_TypeDefinitionIndex = 6285;

	class StarWishConditionClient : public ::GameModules::CompanionStar::Data::StarWishCondition
	{
	public:
		::System::Collections::Generic::List_1<::GameModules::CompanionStar::Data::StarWishDescribe*>* describes; // 0x20
		::System::UInt32 unCompleteLines; // 0x28
		::System::UInt32 completeLines; // 0x2C
		::System::UInt32 triggerStarWishLines; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_COMPANIONSTAR_DATA_STARWISHCONDITIONCLIENT__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + GAMEMODULES_COMPANIONSTAR_DATA_STARWISHCONDITIONCLIENT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + GAMEMODULES_COMPANIONSTAR_DATA_STARWISHCONDITIONCLIENT___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
