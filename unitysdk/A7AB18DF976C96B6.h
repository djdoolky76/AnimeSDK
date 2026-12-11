#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/DressUpDataType.h"

namespace System { class Action; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A7AB18DF976C96B6_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA0F8090)

inline static constexpr unsigned int A7AB18DF976C96B6_TypeDefinitionIndex = 23843;

struct alignas(8) A7AB18DF976C96B6
{
	::System::UInt32 B9691324E8B96282; // 0x10
	::System::Boolean F5EF3B0674D117C8; // 0x14
	::System::Byte _padding0[0x3];
	::System::Action* AD2A9027A41AD46C; // 0x18
	::System::Action* EA17FA5362E46491; // 0x20
	::miHoYo::HYG::Entities::DressUpDataType B622DBBE53D4CFAB; // 0x28
	::System::Boolean F0E08F01E7AABACC; // 0x2C

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A7AB18DF976C96B6_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
