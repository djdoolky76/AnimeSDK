#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define BFF3AAA3083022FC_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA77FB80)
#define BFF3AAA3083022FC_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xA77FCF0)
#define BFF3AAA3083022FC_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xA77FB70)

inline static constexpr unsigned int BFF3AAA3083022FC_TypeDefinitionIndex = 2956;

struct alignas(4) BFF3AAA3083022FC
{
	::System::Boolean F3CF55BEF90CFF0E; // 0x10

	::System::Boolean BAEA7504BA9E4F9B()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BFF3AAA3083022FC_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + BFF3AAA3083022FC_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void B6D2684ADD1E9994(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BFF3AAA3083022FC_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}
};
