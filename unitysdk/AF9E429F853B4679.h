#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BF8A2D72801BC08B_PlaceMode.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/EntityDataWrapper.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define AF9E429F853B4679_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA721130)

inline static constexpr unsigned int AF9E429F853B4679_TypeDefinitionIndex = 25883;

struct alignas(8) AF9E429F853B4679
{
	::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper F6F32CF7A4B970B5; // 0x10
	::BF8A2D72801BC08B_PlaceMode B8920C4C021732B4; // 0x5C0
	::System::Byte _padding0[0x4];
	::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Tile::TVector2Int>* BBD259B24995C558; // 0x5C8

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + AF9E429F853B4679_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
