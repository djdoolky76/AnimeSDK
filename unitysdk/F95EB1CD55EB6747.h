#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F95EB1CD55EB6747_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA86A230)
#define F95EB1CD55EB6747__CTOR_OFFSET UNITYSDK_OFFSET(0xA86A220)

inline static constexpr unsigned int F95EB1CD55EB6747_TypeDefinitionIndex = 3322;

struct alignas(4) F95EB1CD55EB6747
{
	::System::UInt64 FD5B91EFB488FB08; // 0x10

	::System::Void _ctor(::System::UInt64 FD5B91EFB488FB08)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + F95EB1CD55EB6747__CTOR_OFFSET))(this, FD5B91EFB488FB08);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F95EB1CD55EB6747_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
