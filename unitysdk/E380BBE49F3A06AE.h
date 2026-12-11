#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E380BBE49F3A06AE_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x8EBA610)
#define E380BBE49F3A06AE_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0x8EBA780)
#define E380BBE49F3A06AE_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0x8EBA600)

inline static constexpr unsigned int E380BBE49F3A06AE_TypeDefinitionIndex = 21709;

struct alignas(4) E380BBE49F3A06AE
{
	::System::UInt32 A798D77589A1327C; // 0x10
	::System::Boolean F3CF55BEF90CFF0E; // 0x14

	::System::Boolean BAEA7504BA9E4F9B()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + E380BBE49F3A06AE_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E380BBE49F3A06AE_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void B6D2684ADD1E9994(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + E380BBE49F3A06AE_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}
};
