#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/UseNetTransformReasons.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E18ACC4F410B02C3_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xACAE810)
#define E18ACC4F410B02C3__CTOR_OFFSET UNITYSDK_OFFSET(0xACAE800)

inline static constexpr unsigned int E18ACC4F410B02C3_TypeDefinitionIndex = 4827;

struct alignas(4) E18ACC4F410B02C3
{
	::System::Boolean A22745965382A559; // 0x10
	::System::Byte _padding0[0x3];
	::miHoYo::HYG::Entities::UseNetTransformReasons ABF0A19B81CAB3C5; // 0x14
	::System::Boolean AEC6C5373C323DC0; // 0x18

	::System::Void _ctor(::System::Boolean A22745965382A559, ::miHoYo::HYG::Entities::UseNetTransformReasons ABF0A19B81CAB3C5, ::System::Boolean AEC6C5373C323DC0)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::miHoYo::HYG::Entities::UseNetTransformReasons, ::System::Boolean))((::PBYTE)hIl2Cpp + E18ACC4F410B02C3__CTOR_OFFSET))(this, A22745965382A559, ABF0A19B81CAB3C5, AEC6C5373C323DC0);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E18ACC4F410B02C3_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
