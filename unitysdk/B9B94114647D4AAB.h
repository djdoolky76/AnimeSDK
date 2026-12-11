#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/TpsRotateMode.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B9B94114647D4AAB_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC2ADFF0)
#define B9B94114647D4AAB_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xC2ADFE0)
#define B9B94114647D4AAB_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xC2AE160)

inline static constexpr unsigned int B9B94114647D4AAB_TypeDefinitionIndex = 12159;

struct alignas(4) B9B94114647D4AAB
{
	::miHoYo::HYG::Entities::TpsRotateMode F3CF55BEF90CFF0E; // 0x10

	::System::Void B6D2684ADD1E9994(::miHoYo::HYG::Entities::TpsRotateMode E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::TpsRotateMode))((::PBYTE)hIl2Cpp + B9B94114647D4AAB_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B9B94114647D4AAB_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::miHoYo::HYG::Entities::TpsRotateMode BAEA7504BA9E4F9B()
	{
		return ((::miHoYo::HYG::Entities::TpsRotateMode(*)(::PVOID))((::PBYTE)hIl2Cpp + B9B94114647D4AAB_BAEA7504BA9E4F9B_OFFSET))(this);
	}
};
