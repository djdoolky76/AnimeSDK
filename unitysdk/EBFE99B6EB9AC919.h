#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define EBFE99B6EB9AC919_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x8C58F70)
#define EBFE99B6EB9AC919__CTOR_OFFSET UNITYSDK_OFFSET(0x8C58F60)

inline static constexpr unsigned int EBFE99B6EB9AC919_TypeDefinitionIndex = 2142;

struct alignas(8) EBFE99B6EB9AC919
{
	::System::UInt32 B097E863EE0FD873; // 0x10
	::System::UInt32 B028FCC67FC33841; // 0x14
	::System::String* AFF5C22F3CF6F1F5; // 0x18

	::System::Void _ctor(::System::UInt32 A798D77589A1327C, ::System::UInt32 F001312809ED3B48, ::System::String* F0AEDE923F33A101)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::String*))((::PBYTE)hIl2Cpp + EBFE99B6EB9AC919__CTOR_OFFSET))(this, A798D77589A1327C, F001312809ED3B48, F0AEDE923F33A101);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + EBFE99B6EB9AC919_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
