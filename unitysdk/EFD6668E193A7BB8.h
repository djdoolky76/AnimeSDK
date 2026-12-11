#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/GroundSourceType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define EFD6668E193A7BB8_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xCAEEEF0)
#define EFD6668E193A7BB8__CTOR_OFFSET UNITYSDK_OFFSET(0xCAEF060)

inline static constexpr unsigned int EFD6668E193A7BB8_TypeDefinitionIndex = 15336;

struct alignas(4) EFD6668E193A7BB8
{
	::System::Boolean B8256F1D4BC857AC; // 0x10
	::System::Byte _padding0[0x3];
	::miHoYo::HYG::Entities::GroundSourceType BCBE9694828E07D1; // 0x14

	::System::Void _ctor(::System::Boolean A22745965382A559, ::miHoYo::HYG::Entities::GroundSourceType FF234AD3F764F6AB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::miHoYo::HYG::Entities::GroundSourceType))((::PBYTE)hIl2Cpp + EFD6668E193A7BB8__CTOR_OFFSET))(this, A22745965382A559, FF234AD3F764F6AB);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + EFD6668E193A7BB8_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
