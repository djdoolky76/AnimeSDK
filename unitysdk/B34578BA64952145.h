#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B34578BA64952145_A3AA9618BF7886EC_OFFSET UNITYSDK_OFFSET(0xA5462A0)
#define B34578BA64952145_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA5462B0)
#define B34578BA64952145_EA8A992835F44831_OFFSET UNITYSDK_OFFSET(0xA546420)
#define B34578BA64952145__CTOR_OFFSET UNITYSDK_OFFSET(0xA546430)

inline static constexpr unsigned int B34578BA64952145_TypeDefinitionIndex = 25274;

struct alignas(4) B34578BA64952145
{
	::System::Boolean B5C53F6141EFDB10; // 0x10

	::System::Void _ctor(::System::Boolean A22745965382A559)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + B34578BA64952145__CTOR_OFFSET))(this, A22745965382A559);
	}

	::System::Boolean A3AA9618BF7886EC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + B34578BA64952145_A3AA9618BF7886EC_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B34578BA64952145_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void EA8A992835F44831(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + B34578BA64952145_EA8A992835F44831_OFFSET))(this, E195662459BB85EA);
	}
};
