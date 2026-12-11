#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/InteractionHandle.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E4BD48E9C88092A1_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC104250)
#define E4BD48E9C88092A1_B6E23CEC1F93DA7A_OFFSET UNITYSDK_OFFSET(0xC104230)
#define E4BD48E9C88092A1_BC0912D819D10696_OFFSET UNITYSDK_OFFSET(0xC1043F0)
#define E4BD48E9C88092A1__CTOR_OFFSET UNITYSDK_OFFSET(0xC104240)

inline static constexpr unsigned int E4BD48E9C88092A1_TypeDefinitionIndex = 11568;

struct alignas(4) E4BD48E9C88092A1
{
	::miHoYo::HYG::Entities::InteractionHandle A77626F828C933EF; // 0x10

	::System::Void _ctor(::miHoYo::HYG::Entities::InteractionHandle E60C781D5FF2FD9B)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::InteractionHandle))((::PBYTE)hIl2Cpp + E4BD48E9C88092A1__CTOR_OFFSET))(this, E60C781D5FF2FD9B);
	}

	::miHoYo::HYG::Entities::InteractionHandle B6E23CEC1F93DA7A()
	{
		return ((::miHoYo::HYG::Entities::InteractionHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + E4BD48E9C88092A1_B6E23CEC1F93DA7A_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E4BD48E9C88092A1_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void BC0912D819D10696(::miHoYo::HYG::Entities::InteractionHandle E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::InteractionHandle))((::PBYTE)hIl2Cpp + E4BD48E9C88092A1_BC0912D819D10696_OFFSET))(this, E195662459BB85EA);
	}
};
