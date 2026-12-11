#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B64486B69DC0BE55_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xAD7AF90)
#define B64486B69DC0BE55__CTOR_OFFSET UNITYSDK_OFFSET(0xAD7B180)

inline static constexpr unsigned int B64486B69DC0BE55_TypeDefinitionIndex = 5085;

struct alignas(4) B64486B69DC0BE55
{
	::System::UInt32 BBC6ABF91DCFB5F6; // 0x10
	::System::Byte _padding0[0x4];
	::System::UInt64 A44B896FEB8EAF37; // 0x18

	::System::Void _ctor(::System::UInt32 BBC6ABF91DCFB5F6, ::System::UInt64 A44B896FEB8EAF37)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt64))((::PBYTE)hIl2Cpp + B64486B69DC0BE55__CTOR_OFFSET))(this, BBC6ABF91DCFB5F6, A44B896FEB8EAF37);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B64486B69DC0BE55_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
