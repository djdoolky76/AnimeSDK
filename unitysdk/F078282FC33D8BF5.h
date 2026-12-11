#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/MoveTaskRequestType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F078282FC33D8BF5_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xD0139E0)
#define F078282FC33D8BF5_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xD013B60)
#define F078282FC33D8BF5_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xD013B50)

inline static constexpr unsigned int F078282FC33D8BF5_TypeDefinitionIndex = 1712;

struct alignas(4) F078282FC33D8BF5
{
	::miHoYo::HYG::Entities::MoveTaskRequestType F3CF55BEF90CFF0E; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F078282FC33D8BF5_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::miHoYo::HYG::Entities::MoveTaskRequestType BAEA7504BA9E4F9B()
	{
		return ((::miHoYo::HYG::Entities::MoveTaskRequestType(*)(::PVOID))((::PBYTE)hIl2Cpp + F078282FC33D8BF5_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Void B6D2684ADD1E9994(::miHoYo::HYG::Entities::MoveTaskRequestType E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::MoveTaskRequestType))((::PBYTE)hIl2Cpp + F078282FC33D8BF5_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}
};
