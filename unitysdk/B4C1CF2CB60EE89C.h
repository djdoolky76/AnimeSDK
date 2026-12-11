#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B4C1CF2CB60EE89C_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA6A9DA0)
#define B4C1CF2CB60EE89C_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xA6A9D80)
#define B4C1CF2CB60EE89C_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xA6A9D90)

inline static constexpr unsigned int B4C1CF2CB60EE89C_TypeDefinitionIndex = 25639;

struct alignas(4) B4C1CF2CB60EE89C
{
	::miHoYo::HYG::Entities::Entity F3CF55BEF90CFF0E; // 0x10

	::System::Void B6D2684ADD1E9994(::miHoYo::HYG::Entities::Entity E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + B4C1CF2CB60EE89C_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::Entities::Entity BAEA7504BA9E4F9B()
	{
		return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + B4C1CF2CB60EE89C_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B4C1CF2CB60EE89C_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
