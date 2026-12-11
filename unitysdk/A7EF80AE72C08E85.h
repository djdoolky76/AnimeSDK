#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/ClothServerDataSource.h"

namespace Proto { class PlayerSyncData; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A7EF80AE72C08E85_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x894D540)

inline static constexpr unsigned int A7EF80AE72C08E85_TypeDefinitionIndex = 19843;

struct alignas(8) A7EF80AE72C08E85
{
	::miHoYo::HYG::Entities::ClothServerDataSource EACB144FB69A1BB1; // 0x10
	::System::Byte _padding0[0x4];
	::Proto::PlayerSyncData* B4C713BDFBABD562; // 0x18

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A7EF80AE72C08E85_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
