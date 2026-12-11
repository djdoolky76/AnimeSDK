#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/CreatureMoveOrientationMode.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A5B5F52DF9B04DF2_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xBE22000)
#define A5B5F52DF9B04DF2_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xBE221A0)
#define A5B5F52DF9B04DF2_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xBE22190)

inline static constexpr unsigned int A5B5F52DF9B04DF2_TypeDefinitionIndex = 10856;

struct alignas(4) A5B5F52DF9B04DF2
{
	::miHoYo::HYG::Entities::CreatureMoveOrientationMode F3CF55BEF90CFF0E; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A5B5F52DF9B04DF2_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::miHoYo::HYG::Entities::CreatureMoveOrientationMode BAEA7504BA9E4F9B()
	{
		return ((::miHoYo::HYG::Entities::CreatureMoveOrientationMode(*)(::PVOID))((::PBYTE)hIl2Cpp + A5B5F52DF9B04DF2_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Void B6D2684ADD1E9994(::miHoYo::HYG::Entities::CreatureMoveOrientationMode E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::CreatureMoveOrientationMode))((::PBYTE)hIl2Cpp + A5B5F52DF9B04DF2_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}
};
