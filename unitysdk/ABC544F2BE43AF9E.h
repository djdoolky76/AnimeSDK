#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define ABC544F2BE43AF9E_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xCE423A0)

inline static constexpr unsigned int ABC544F2BE43AF9E_TypeDefinitionIndex = 16479;

struct alignas(8) ABC544F2BE43AF9E
{
	::System::UInt32 A798D77589A1327C; // 0x10
	::System::Byte _padding0[0x4];
	::System::String* EEA3E2B889B6419D; // 0x18
	::System::UInt32 B971DE2C613FD409; // 0x20
	::System::Byte _padding1[0x4];
	::System::UInt64 A44B896FEB8EAF37; // 0x28
	::System::Action_2<::miHoYo::HYG::Entities::Entity, ::System::Boolean>* BD03FD58C417D71E; // 0x30

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + ABC544F2BE43AF9E_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
