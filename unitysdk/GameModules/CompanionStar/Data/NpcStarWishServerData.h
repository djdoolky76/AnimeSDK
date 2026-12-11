#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace GameModules::CompanionStar::Data { class NpcStarWishServerItemData; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GAMEMODULES_COMPANIONSTAR_DATA_NPCSTARWISHSERVERDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xA0A9470)

namespace GameModules::CompanionStar::Data
{
	inline static constexpr unsigned int NpcStarWishServerData_TypeDefinitionIndex = 2609;

	class NpcStarWishServerData : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::GameModules::CompanionStar::Data::NpcStarWishServerItemData*>* npcStarWishConfigList; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_COMPANIONSTAR_DATA_NPCSTARWISHSERVERDATA__CTOR_OFFSET))(this);
		}
	};
}
