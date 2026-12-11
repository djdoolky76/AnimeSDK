#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace miHoYo::HYG { class AbstractPlaneData; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E86D685651BD9F39_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB5182C0)

inline static constexpr unsigned int E86D685651BD9F39_TypeDefinitionIndex = 7765;

struct alignas(8) E86D685651BD9F39
{
	::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Tile::TVector2Int>* E8B66F5C1BEB1AAD; // 0x10
	::miHoYo::HYG::AbstractPlaneData* BF4336AD773DF930; // 0x18

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E86D685651BD9F39_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
