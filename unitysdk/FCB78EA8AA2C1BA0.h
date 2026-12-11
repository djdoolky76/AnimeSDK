#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/NpcTakeOnEquipSource.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/DressUpDataType.h"

namespace System { class Action; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define FCB78EA8AA2C1BA0_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xCEA56E0)

inline static constexpr unsigned int FCB78EA8AA2C1BA0_TypeDefinitionIndex = 16596;

struct alignas(8) FCB78EA8AA2C1BA0
{
	::System::UInt32 B9691324E8B96282; // 0x10
	::System::Byte _padding0[0x4];
	::System::UInt64 FACD45542242DFC4; // 0x18
	::System::Boolean FF1105DEFA944344; // 0x20
	::System::Boolean F5EF3B0674D117C8; // 0x21
	::System::Byte _padding1[0x6];
	::System::Action* AD2A9027A41AD46C; // 0x28
	::System::Action* EA17FA5362E46491; // 0x30
	::miHoYo::HYG::Entities::DressUpDataType B622DBBE53D4CFAB; // 0x38
	::Proto::NpcTakeOnEquipSource ED43CCA9E928122C; // 0x3C
	::System::Boolean F0E08F01E7AABACC; // 0x40

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + FCB78EA8AA2C1BA0_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
