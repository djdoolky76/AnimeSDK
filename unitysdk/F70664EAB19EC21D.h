#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/KinematicMoveSimulationMode.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F70664EAB19EC21D_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA576350)
#define F70664EAB19EC21D_B5957AF1F0E987FC_OFFSET UNITYSDK_OFFSET(0xA576340)
#define F70664EAB19EC21D_F9BA213601A5ACA0_OFFSET UNITYSDK_OFFSET(0xA576330)
#define F70664EAB19EC21D__CTOR_OFFSET UNITYSDK_OFFSET(0xA576320)

inline static constexpr unsigned int F70664EAB19EC21D_TypeDefinitionIndex = 25368;

struct alignas(4) F70664EAB19EC21D
{
	::miHoYo::HYG::Entities::KinematicMoveSimulationMode F70B41DBF0BC3BF4; // 0x10

	::System::Void _ctor(::miHoYo::HYG::Entities::KinematicMoveSimulationMode F11A9D3B33397D77)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::KinematicMoveSimulationMode))((::PBYTE)hIl2Cpp + F70664EAB19EC21D__CTOR_OFFSET))(this, F11A9D3B33397D77);
	}

	::miHoYo::HYG::Entities::KinematicMoveSimulationMode F9BA213601A5ACA0()
	{
		return ((::miHoYo::HYG::Entities::KinematicMoveSimulationMode(*)(::PVOID))((::PBYTE)hIl2Cpp + F70664EAB19EC21D_F9BA213601A5ACA0_OFFSET))(this);
	}

	::System::Void B5957AF1F0E987FC(::miHoYo::HYG::Entities::KinematicMoveSimulationMode E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::KinematicMoveSimulationMode))((::PBYTE)hIl2Cpp + F70664EAB19EC21D_B5957AF1F0E987FC_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F70664EAB19EC21D_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
