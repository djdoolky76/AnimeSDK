#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace GameModules::CompanionStar { class StarMapServerNode; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GAMEMODULES_COMPANIONSTAR_STARMAPSERVERGRAPH__CTOR_OFFSET UNITYSDK_OFFSET(0xAE58060)

namespace GameModules::CompanionStar
{
	inline static constexpr unsigned int StarMapServerGraph_TypeDefinitionIndex = 5458;

	class StarMapServerGraph : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::GameModules::CompanionStar::StarMapServerNode*>* starMapConfigList; // 0x10
		::System::UInt32 npcId; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_COMPANIONSTAR_STARMAPSERVERGRAPH__CTOR_OFFSET))(this);
		}
	};
}
