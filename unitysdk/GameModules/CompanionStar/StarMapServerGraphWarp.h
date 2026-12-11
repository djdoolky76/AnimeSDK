#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace GameModules::CompanionStar { class StarMapServerGraph; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GAMEMODULES_COMPANIONSTAR_STARMAPSERVERGRAPHWARP__CTOR_OFFSET UNITYSDK_OFFSET(0x8DCE600)

namespace GameModules::CompanionStar
{
	inline static constexpr unsigned int StarMapServerGraphWarp_TypeDefinitionIndex = 21310;

	class StarMapServerGraphWarp : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::GameModules::CompanionStar::StarMapServerGraph*>* npcStarMapConfigList; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_COMPANIONSTAR_STARMAPSERVERGRAPHWARP__CTOR_OFFSET))(this);
		}
	};
}
