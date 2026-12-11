#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E827AEEA4181DC98_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xAC51070)
#define E827AEEA4181DC98_F4E31F798017D93B_OFFSET UNITYSDK_OFFSET(0xAC51190)
#define E827AEEA4181DC98__CTOR_OFFSET UNITYSDK_OFFSET(0xAC51180)

inline static constexpr unsigned int E827AEEA4181DC98_TypeDefinitionIndex = 4642;

struct alignas(4) E827AEEA4181DC98
{
	::miHoYo::HYG::Entities::Entity EA5D2D564F7B5686; // 0x10

	::System::Void _ctor(::miHoYo::HYG::Entities::Entity E796B2D5F9F82713)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + E827AEEA4181DC98__CTOR_OFFSET))(this, E796B2D5F9F82713);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E827AEEA4181DC98_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::miHoYo::HYG::Entities::Entity F4E31F798017D93B()
	{
		return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + E827AEEA4181DC98_F4E31F798017D93B_OFFSET))(this);
	}
};
