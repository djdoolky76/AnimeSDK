#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/CreatureMoveOrientationMode.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B995519CCB01A305_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA13F2A0)
#define B995519CCB01A305_BAEB6F642CC908CA_OFFSET UNITYSDK_OFFSET(0xA13F290)
#define B995519CCB01A305_F60EA8B4BF4F2055_OFFSET UNITYSDK_OFFSET(0xA13F280)
#define B995519CCB01A305__CTOR_OFFSET UNITYSDK_OFFSET(0xA13F270)

inline static constexpr unsigned int B995519CCB01A305_TypeDefinitionIndex = 23902;

struct alignas(4) B995519CCB01A305
{
	::miHoYo::HYG::Entities::CreatureMoveOrientationMode A0332935D3F6F82A; // 0x10

	::System::Void _ctor(::miHoYo::HYG::Entities::CreatureMoveOrientationMode F91EC0442CDC026E)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::CreatureMoveOrientationMode))((::PBYTE)hIl2Cpp + B995519CCB01A305__CTOR_OFFSET))(this, F91EC0442CDC026E);
	}

	::System::Void F60EA8B4BF4F2055(::miHoYo::HYG::Entities::CreatureMoveOrientationMode E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::CreatureMoveOrientationMode))((::PBYTE)hIl2Cpp + B995519CCB01A305_F60EA8B4BF4F2055_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::Entities::CreatureMoveOrientationMode BAEB6F642CC908CA()
	{
		return ((::miHoYo::HYG::Entities::CreatureMoveOrientationMode(*)(::PVOID))((::PBYTE)hIl2Cpp + B995519CCB01A305_BAEB6F642CC908CA_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B995519CCB01A305_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
