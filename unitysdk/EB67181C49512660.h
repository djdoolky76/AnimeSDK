#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/MovementSourceType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define EB67181C49512660_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB46B710)
#define EB67181C49512660_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xB46B880)
#define EB67181C49512660_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xB46B700)

inline static constexpr unsigned int EB67181C49512660_TypeDefinitionIndex = 942;

struct alignas(4) EB67181C49512660
{
	::miHoYo::HYG::Entities::MovementSourceType BCBE9694828E07D1; // 0x10
	::System::Boolean F3CF55BEF90CFF0E; // 0x14

	::System::Boolean BAEA7504BA9E4F9B()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EB67181C49512660_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + EB67181C49512660_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void B6D2684ADD1E9994(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EB67181C49512660_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}
};
