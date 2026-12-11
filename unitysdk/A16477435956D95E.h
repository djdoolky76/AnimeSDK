#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/LookAtCategory.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A16477435956D95E_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xBF42450)
#define A16477435956D95E__CTOR_1_OFFSET UNITYSDK_OFFSET(0xBF425D0)
#define A16477435956D95E__CTOR_OFFSET UNITYSDK_OFFSET(0xBF42440)

inline static constexpr unsigned int A16477435956D95E_TypeDefinitionIndex = 11176;

struct alignas(4) A16477435956D95E
{
	::System::Int32 E60C781D5FF2FD9B; // 0x10
	::System::Boolean B4F92479A952473B; // 0x14
	::System::Byte _padding0[0x3];
	::miHoYo::HYG::Entities::LookAtCategory FAF940810C641170; // 0x18
	::System::Single FDECD2C65432EDC1; // 0x1C

	::System::Void _ctor(::System::Int32 E60C781D5FF2FD9B, ::miHoYo::HYG::Entities::LookAtCategory FAF940810C641170, ::System::Single FDECD2C65432EDC1)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::Entities::LookAtCategory, ::System::Single))((::PBYTE)hIl2Cpp + A16477435956D95E__CTOR_OFFSET))(this, E60C781D5FF2FD9B, FAF940810C641170, FDECD2C65432EDC1);
	}

	::System::Void _ctor_1(::System::Int32 E60C781D5FF2FD9B)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + A16477435956D95E__CTOR_1_OFFSET))(this, E60C781D5FF2FD9B);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A16477435956D95E_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
