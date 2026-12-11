#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/QQShakeType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F14BF50302C25F43_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x9FD6E20)
#define F14BF50302C25F43__CTOR_OFFSET UNITYSDK_OFFSET(0x9FD6FB0)

inline static constexpr unsigned int F14BF50302C25F43_TypeDefinitionIndex = 23576;

struct alignas(4) F14BF50302C25F43
{
	::miHoYo::HYG::QQShakeType F64E8ADC51B17558; // 0x10

	::System::Void _ctor(::miHoYo::HYG::QQShakeType F001312809ED3B48)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::QQShakeType))((::PBYTE)hIl2Cpp + F14BF50302C25F43__CTOR_OFFSET))(this, F001312809ED3B48);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F14BF50302C25F43_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
