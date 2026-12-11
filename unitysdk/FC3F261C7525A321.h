#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class String; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define FC3F261C7525A321_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xCED6420)
#define FC3F261C7525A321_F956748FF52CAB5B_OFFSET UNITYSDK_OFFSET(0xCED65F0)
#define FC3F261C7525A321__CTOR_OFFSET UNITYSDK_OFFSET(0xCED6400)

inline static constexpr unsigned int FC3F261C7525A321_TypeDefinitionIndex = 16675;

struct alignas(8) FC3F261C7525A321
{
	::System::UInt32 A798D77589A1327C; // 0x10
	::System::UInt32 E72B9E4A6CA40BB4; // 0x14
	::System::Single AA4F921359F62293; // 0x18
	::System::Byte _padding0[0x4];
	::System::String* EEA3E2B889B6419D; // 0x20

	::System::Void _ctor(::System::UInt32 A798D77589A1327C, ::System::UInt32 E72B9E4A6CA40BB4, ::System::Single AA4F921359F62293, ::System::String* EEA3E2B889B6419D)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::Single, ::System::String*))((::PBYTE)hIl2Cpp + FC3F261C7525A321__CTOR_OFFSET))(this, A798D77589A1327C, E72B9E4A6CA40BB4, AA4F921359F62293, EEA3E2B889B6419D);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B, ::miHoYo::HYG::Entities::Entity& EA4F97DD668BF1E6)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*, ::miHoYo::HYG::Entities::Entity&))((::PBYTE)hIl2Cpp + FC3F261C7525A321_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B, EA4F97DD668BF1E6);
	}

	::System::Boolean F956748FF52CAB5B(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + FC3F261C7525A321_F956748FF52CAB5B_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
