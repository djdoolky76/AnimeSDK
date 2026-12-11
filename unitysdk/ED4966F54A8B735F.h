#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define ED4966F54A8B735F_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA68AD60)
#define ED4966F54A8B735F_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xA68AD50)
#define ED4966F54A8B735F_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xA68AD40)

inline static constexpr unsigned int ED4966F54A8B735F_TypeDefinitionIndex = 25555;

struct alignas(4) ED4966F54A8B735F
{
	::System::Boolean F3CF55BEF90CFF0E; // 0x10

	::System::Boolean BAEA7504BA9E4F9B()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ED4966F54A8B735F_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Void B6D2684ADD1E9994(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ED4966F54A8B735F_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + ED4966F54A8B735F_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
