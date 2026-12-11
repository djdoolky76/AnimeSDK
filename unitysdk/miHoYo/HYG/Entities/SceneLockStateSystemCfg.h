#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/WorldOccupyType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/NpcLockStateSystem.h"
#include "unitysdk/miHoYo/HYG/Entities/SceneLockState.h"

#define MIHOYO_HYG_ENTITIES_SCENELOCKSTATESYSTEMCFG_GETSCENELOCKSTATE_1_OFFSET UNITYSDK_OFFSET(0xA161760)
#define MIHOYO_HYG_ENTITIES_SCENELOCKSTATESYSTEMCFG_GETSCENELOCKSTATE_OFFSET UNITYSDK_OFFSET(0xA161680)
#define MIHOYO_HYG_ENTITIES_SCENELOCKSTATESYSTEMCFG__CTOR_OFFSET UNITYSDK_OFFSET(0xA161840)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int SceneLockStateSystemCfg_TypeDefinitionIndex = 23953;

	class SceneLockStateSystemCfg : public ::System::Object
	{
	public:
		::Il2CppArray<::System::Int32>* data; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SCENELOCKSTATESYSTEMCFG__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::SceneLockState GetSceneLockState(::miHoYo::HYG::Entities::NpcLockStateSystem B8355F2539BC9DD8)
		{
			return ((::miHoYo::HYG::Entities::SceneLockState(*)(::PVOID, ::miHoYo::HYG::Entities::NpcLockStateSystem))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SCENELOCKSTATESYSTEMCFG_GETSCENELOCKSTATE_OFFSET))(this, B8355F2539BC9DD8);
		}

		::miHoYo::HYG::Entities::SceneLockState GetSceneLockState_1(::Proto::WorldOccupyType EBE8F7D76FD5B238)
		{
			return ((::miHoYo::HYG::Entities::SceneLockState(*)(::PVOID, ::Proto::WorldOccupyType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SCENELOCKSTATESYSTEMCFG_GETSCENELOCKSTATE_1_OFFSET))(this, EBE8F7D76FD5B238);
		}
	};
}
