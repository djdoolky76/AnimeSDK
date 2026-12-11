#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define BC46DC3137B73FA0_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA39B8B0)
#define BC46DC3137B73FA0_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xA39B890)
#define BC46DC3137B73FA0_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xA39B8A0)

inline static constexpr unsigned int BC46DC3137B73FA0_TypeDefinitionIndex = 24734;

struct alignas(4) BC46DC3137B73FA0
{
	::System::Boolean F3CF55BEF90CFF0E; // 0x10

	::System::Void B6D2684ADD1E9994(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BC46DC3137B73FA0_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean BAEA7504BA9E4F9B()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BC46DC3137B73FA0_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + BC46DC3137B73FA0_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
