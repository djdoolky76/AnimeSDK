#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/MoveUpdateVelocityMode.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define BA2AC1485C256566_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA2E70C0)
#define BA2AC1485C256566_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xA2E70B0)
#define BA2AC1485C256566_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xA2E70A0)

inline static constexpr unsigned int BA2AC1485C256566_TypeDefinitionIndex = 24494;

struct alignas(4) BA2AC1485C256566
{
	::miHoYo::HYG::Entities::MoveUpdateVelocityMode F3CF55BEF90CFF0E; // 0x10

	::miHoYo::HYG::Entities::MoveUpdateVelocityMode BAEA7504BA9E4F9B()
	{
		return ((::miHoYo::HYG::Entities::MoveUpdateVelocityMode(*)(::PVOID))((::PBYTE)hIl2Cpp + BA2AC1485C256566_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Void B6D2684ADD1E9994(::miHoYo::HYG::Entities::MoveUpdateVelocityMode E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::MoveUpdateVelocityMode))((::PBYTE)hIl2Cpp + BA2AC1485C256566_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + BA2AC1485C256566_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
