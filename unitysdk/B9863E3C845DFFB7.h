#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B9863E3C845DFFB7_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xBBA5C60)
#define B9863E3C845DFFB7_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xBBA5C50)
#define B9863E3C845DFFB7_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xBBA5C40)

inline static constexpr unsigned int B9863E3C845DFFB7_TypeDefinitionIndex = 10170;

struct alignas(4) B9863E3C845DFFB7
{
	::System::UInt32 F3CF55BEF90CFF0E; // 0x10

	::System::UInt32 BAEA7504BA9E4F9B()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + B9863E3C845DFFB7_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Void B6D2684ADD1E9994(::System::UInt32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + B9863E3C845DFFB7_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B9863E3C845DFFB7_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
