#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E275359D898E7E1E_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x89600D0)
#define E275359D898E7E1E_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0x89600C0)
#define E275359D898E7E1E_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0x89600B0)

inline static constexpr unsigned int E275359D898E7E1E_TypeDefinitionIndex = 19896;

struct alignas(4) E275359D898E7E1E
{
	::System::UInt32 F9DDC8252BE69B4E; // 0x10
	::System::Byte _padding0[0x4];
	::miHoYo::HYG::Entities::Entity F3CF55BEF90CFF0E; // 0x18

	::miHoYo::HYG::Entities::Entity BAEA7504BA9E4F9B()
	{
		return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + E275359D898E7E1E_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Void B6D2684ADD1E9994(::miHoYo::HYG::Entities::Entity E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + E275359D898E7E1E_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E275359D898E7E1E_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
