#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/WorldOccupyType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/NpcLockState.h"
#include "unitysdk/miHoYo/HYG/Entities/NpcLockStateSystem.h"

#define BC9BF0DFBC95C49A_AE7A6EE74738B77A_1_OFFSET UNITYSDK_OFFSET(0xA781D70)
#define BC9BF0DFBC95C49A_AE7A6EE74738B77A_OFFSET UNITYSDK_OFFSET(0xA781C10)

inline static constexpr unsigned int BC9BF0DFBC95C49A_TypeDefinitionIndex = 2962;

class BC9BF0DFBC95C49A : public ::System::Object
{
public:
	static ::miHoYo::HYG::Entities::NpcLockState AE7A6EE74738B77A(::miHoYo::HYG::Entities::NpcLockStateSystem B8355F2539BC9DD8)
	{
		return ((::miHoYo::HYG::Entities::NpcLockState(*)(::miHoYo::HYG::Entities::NpcLockStateSystem))((::PBYTE)hIl2Cpp + BC9BF0DFBC95C49A_AE7A6EE74738B77A_OFFSET))(B8355F2539BC9DD8);
	}

	static ::miHoYo::HYG::Entities::NpcLockState AE7A6EE74738B77A_1(::Proto::WorldOccupyType F001312809ED3B48)
	{
		return ((::miHoYo::HYG::Entities::NpcLockState(*)(::Proto::WorldOccupyType))((::PBYTE)hIl2Cpp + BC9BF0DFBC95C49A_AE7A6EE74738B77A_1_OFFSET))(F001312809ED3B48);
	}
};
