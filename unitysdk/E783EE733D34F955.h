#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E783EE733D34F955_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x88CFBA0)

inline static constexpr unsigned int E783EE733D34F955_TypeDefinitionIndex = 19587;

struct alignas(8) E783EE733D34F955
{
	::System::String* F76087EBB39C3C8F; // 0x10
	::System::Single F4844B65682B98AA; // 0x18
	::System::Boolean B6ED3745C194C783; // 0x1C
	::System::Byte _padding0[0x3];
	::System::Action_1<::System::Boolean>* BA3876F735DFA288; // 0x20

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E783EE733D34F955_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
