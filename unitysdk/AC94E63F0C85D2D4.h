#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/AreaSelectToolBase_OccupyingItemCheckResult.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define AC94E63F0C85D2D4_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xAA65340)
#define AC94E63F0C85D2D4_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xAA654D0)
#define AC94E63F0C85D2D4_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xAA654E0)

inline static constexpr unsigned int AC94E63F0C85D2D4_TypeDefinitionIndex = 3902;

struct alignas(4) AC94E63F0C85D2D4
{
	::miHoYo::HYG::Entities::AreaSelectToolBase_OccupyingItemCheckResult F3CF55BEF90CFF0E; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + AC94E63F0C85D2D4_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void B6D2684ADD1E9994(::miHoYo::HYG::Entities::AreaSelectToolBase_OccupyingItemCheckResult E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::AreaSelectToolBase_OccupyingItemCheckResult))((::PBYTE)hIl2Cpp + AC94E63F0C85D2D4_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::Entities::AreaSelectToolBase_OccupyingItemCheckResult BAEA7504BA9E4F9B()
	{
		return ((::miHoYo::HYG::Entities::AreaSelectToolBase_OccupyingItemCheckResult(*)(::PVOID))((::PBYTE)hIl2Cpp + AC94E63F0C85D2D4_BAEA7504BA9E4F9B_OFFSET))(this);
	}
};
