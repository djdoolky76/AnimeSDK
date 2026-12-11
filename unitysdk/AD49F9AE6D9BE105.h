#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AB3C936DAB8F3CF2.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/CommonToolInfoType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define AD49F9AE6D9BE105_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x8729140)
#define AD49F9AE6D9BE105_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0x8729130)
#define AD49F9AE6D9BE105_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0x8729110)

inline static constexpr unsigned int AD49F9AE6D9BE105_TypeDefinitionIndex = 19153;

struct alignas(4) AD49F9AE6D9BE105
{
	::miHoYo::HYG::Entities::CommonToolInfoType F001312809ED3B48; // 0x10
	::System::Byte _padding0[0x4];
	::AB3C936DAB8F3CF2 F3CF55BEF90CFF0E; // 0x18

	::AB3C936DAB8F3CF2 BAEA7504BA9E4F9B()
	{
		return ((::AB3C936DAB8F3CF2(*)(::PVOID))((::PBYTE)hIl2Cpp + AD49F9AE6D9BE105_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Void B6D2684ADD1E9994(::AB3C936DAB8F3CF2 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::AB3C936DAB8F3CF2))((::PBYTE)hIl2Cpp + AD49F9AE6D9BE105_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + AD49F9AE6D9BE105_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
