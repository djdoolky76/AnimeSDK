#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define BE2F6F73DE9F31AA_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xBAABCB0)
#define BE2F6F73DE9F31AA__CTOR_OFFSET UNITYSDK_OFFSET(0xBAAC0A0)

inline static constexpr unsigned int BE2F6F73DE9F31AA_TypeDefinitionIndex = 9826;

struct alignas(4) BE2F6F73DE9F31AA
{
	::miHoYo::HYG::Entities::Entity B9D9DA558D7235E0; // 0x10
	::System::Int32 E2EB93298F08D072; // 0x20
	::System::Boolean B486FE4843BC52E9; // 0x24

	::System::Void _ctor(::miHoYo::HYG::Entities::Entity A9C54F7C573F8864, ::System::Int32 F9DDC8252BE69B4E, ::System::Boolean E5800D9407A2D9A2)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + BE2F6F73DE9F31AA__CTOR_OFFSET))(this, A9C54F7C573F8864, F9DDC8252BE69B4E, E5800D9407A2D9A2);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + BE2F6F73DE9F31AA_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
