#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace GameModules::CompanionStar::Data { class StarWishCondition; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GAMEMODULES_COMPANIONSTAR_DATA_NPCSTARWISHSERVERITEMDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xA759350)

namespace GameModules::CompanionStar::Data
{
	inline static constexpr unsigned int NpcStarWishServerItemData_TypeDefinitionIndex = 2902;

	class NpcStarWishServerItemData : public ::System::Object
	{
	public:
		::System::UInt32 npcId; // 0x10
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::GameModules::CompanionStar::Data::StarWishCondition*>* starWishConditionList; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_COMPANIONSTAR_DATA_NPCSTARWISHSERVERITEMDATA__CTOR_OFFSET))(this);
		}
	};
}
