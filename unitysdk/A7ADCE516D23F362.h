#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A7ADCE516D23F362_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xBE2A040)
#define A7ADCE516D23F362_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xBE2A020)
#define A7ADCE516D23F362_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xBE2A030)

inline static constexpr unsigned int A7ADCE516D23F362_TypeDefinitionIndex = 10878;

struct alignas(4) A7ADCE516D23F362
{
	::System::Boolean F3CF55BEF90CFF0E; // 0x10

	::System::Void B6D2684ADD1E9994(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + A7ADCE516D23F362_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean BAEA7504BA9E4F9B()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + A7ADCE516D23F362_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A7ADCE516D23F362_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
