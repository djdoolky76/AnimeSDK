#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E81290607B45FFFE_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xCA5F120)

inline static constexpr unsigned int E81290607B45FFFE_TypeDefinitionIndex = 1507;

struct alignas(8) E81290607B45FFFE
{
	::System::String* E72BDBB74FF9E4A2; // 0x10
	::System::Boolean B46EDD121193FFAE; // 0x18

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E81290607B45FFFE_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
