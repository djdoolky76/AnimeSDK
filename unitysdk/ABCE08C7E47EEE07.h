#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define ABCE08C7E47EEE07_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xAE32940)
#define ABCE08C7E47EEE07__CTOR_OFFSET UNITYSDK_OFFSET(0xAE32930)

inline static constexpr unsigned int ABCE08C7E47EEE07_TypeDefinitionIndex = 5380;

struct alignas(8) ABCE08C7E47EEE07
{
	::Il2CppArray<::System::Single>* E084F190DF21C77E; // 0x10

	::System::Void _ctor(::Il2CppArray<::System::Single>* FEDE807E5B8D1BEC)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Single>*))((::PBYTE)hIl2Cpp + ABCE08C7E47EEE07__CTOR_OFFSET))(this, FEDE807E5B8D1BEC);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + ABCE08C7E47EEE07_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
