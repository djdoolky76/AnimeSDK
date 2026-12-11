#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define FFC1AE6A5D36AD9A_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC016860)
#define FFC1AE6A5D36AD9A_AD9DC06BF79F9FEA_OFFSET UNITYSDK_OFFSET(0xC016A00)
#define FFC1AE6A5D36AD9A_B419A989D78EE7CC_OFFSET UNITYSDK_OFFSET(0xC0169E0)
#define FFC1AE6A5D36AD9A__CTOR_OFFSET UNITYSDK_OFFSET(0xC0169F0)

inline static constexpr unsigned int FFC1AE6A5D36AD9A_TypeDefinitionIndex = 11305;

struct alignas(4) FFC1AE6A5D36AD9A
{
	::System::Boolean B6619024F7019A87; // 0x10

	::System::Void _ctor(::System::Boolean A73F3E90F025A03B)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FFC1AE6A5D36AD9A__CTOR_OFFSET))(this, A73F3E90F025A03B);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + FFC1AE6A5D36AD9A_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Boolean B419A989D78EE7CC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FFC1AE6A5D36AD9A_B419A989D78EE7CC_OFFSET))(this);
	}

	::System::Void AD9DC06BF79F9FEA(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FFC1AE6A5D36AD9A_AD9DC06BF79F9FEA_OFFSET))(this, E195662459BB85EA);
	}
};
