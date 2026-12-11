#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/WorldOccupyType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/NpcLockState.h"
#include "unitysdk/miHoYo/HYG/Entities/NpcLockStateSystem.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_ENTITIES_NPCLOCKSTATESYSTEMCFG_GETNPCLOCKSTATE_1_OFFSET UNITYSDK_OFFSET(0x8B69CF0)
#define MIHOYO_HYG_ENTITIES_NPCLOCKSTATESYSTEMCFG_GETNPCLOCKSTATE_OFFSET UNITYSDK_OFFSET(0x8B69C10)
#define MIHOYO_HYG_ENTITIES_NPCLOCKSTATESYSTEMCFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8B69B30)
#define MIHOYO_HYG_ENTITIES_NPCLOCKSTATESYSTEMCFG__CTOR_OFFSET UNITYSDK_OFFSET(0x8B69B20)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int NpcLockStateSystemCfg_TypeDefinitionIndex = 20586;

	class NpcLockStateSystemCfg : public ::System::Object
	{
	public:
		::Il2CppArray<::System::Int32>* data; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_NPCLOCKSTATESYSTEMCFG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_NPCLOCKSTATESYSTEMCFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::miHoYo::HYG::Entities::NpcLockState GetNpcLockState(::miHoYo::HYG::Entities::NpcLockStateSystem B8355F2539BC9DD8)
		{
			return ((::miHoYo::HYG::Entities::NpcLockState(*)(::PVOID, ::miHoYo::HYG::Entities::NpcLockStateSystem))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_NPCLOCKSTATESYSTEMCFG_GETNPCLOCKSTATE_OFFSET))(this, B8355F2539BC9DD8);
		}

		::miHoYo::HYG::Entities::NpcLockState GetNpcLockState_1(::Proto::WorldOccupyType EBE8F7D76FD5B238)
		{
			return ((::miHoYo::HYG::Entities::NpcLockState(*)(::PVOID, ::Proto::WorldOccupyType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_NPCLOCKSTATESYSTEMCFG_GETNPCLOCKSTATE_1_OFFSET))(this, EBE8F7D76FD5B238);
		}
	};
}
