#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A1F39F2762CD52C3_A7ACAFC4DDE106FB.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A58D22AD976C4319_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xADA5980)

inline static constexpr unsigned int A58D22AD976C4319_TypeDefinitionIndex = 5164;

struct alignas(4) A58D22AD976C4319
{
	::A1F39F2762CD52C3_A7ACAFC4DDE106FB AE65248DBC49464B; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A58D22AD976C4319_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
