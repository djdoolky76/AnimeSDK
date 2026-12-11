#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define FCA5838347EC3147_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x9E343F0)
#define FCA5838347EC3147__CTOR_OFFSET UNITYSDK_OFFSET(0x9E343E0)

inline static constexpr unsigned int FCA5838347EC3147_TypeDefinitionIndex = 23117;

struct alignas(4) FCA5838347EC3147
{
	::System::UInt64 F752EBF4F58FC708; // 0x10

	::System::Void _ctor(::System::UInt64 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + FCA5838347EC3147__CTOR_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + FCA5838347EC3147_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
