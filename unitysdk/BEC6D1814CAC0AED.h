#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Action; }
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Func_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define BEC6D1814CAC0AED_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xCA284F0)
#define BEC6D1814CAC0AED__CTOR_OFFSET UNITYSDK_OFFSET(0xCA28430)

inline static constexpr unsigned int BEC6D1814CAC0AED_TypeDefinitionIndex = 15265;

struct alignas(8) BEC6D1814CAC0AED
{
	::System::Action_1<::System::Boolean>* BD03FD58C417D71E; // 0x10
	::System::Func_2<::System::Boolean, ::System::Object*>* E693E013DE92BEA8; // 0x18
	::System::Func_1<::System::Boolean>* A628BCD633DC040B; // 0x20
	::System::Single B7A66A9BA768D280; // 0x28
	::System::Single E2383B1045472A8F; // 0x2C
	::System::Single EF5FC5C9F708AED4; // 0x30
	::System::Single BBB398CD0DFCB3FC; // 0x34
	::System::Single E10DEDFAE92F62CB; // 0x38
	::System::Single A0CF82957C7C13B5; // 0x3C
	::System::Single A87CAC950BA7E8C6; // 0x40
	::System::Single F5B9807A1EEEEAD5; // 0x44
	::System::Action* BD2DBFFA0C2994EA; // 0x48
	::System::Action* F141CFEBBE32BD79; // 0x50
	::System::Action* E75A9DFA70ED8BE3; // 0x58
	::System::Boolean A092F74BAD0ED51B; // 0x60

	::System::Void _ctor(::System::Action_1<::System::Boolean>* BD03FD58C417D71E, ::System::Func_1<::System::Boolean>* A628BCD633DC040B, ::System::Single B7A66A9BA768D280, ::System::Single E2383B1045472A8F, ::System::Single EF5FC5C9F708AED4, ::System::Single BBB398CD0DFCB3FC, ::System::Single E10DEDFAE92F62CB, ::System::Single A0CF82957C7C13B5, ::System::Single A87CAC950BA7E8C6, ::System::Single F5B9807A1EEEEAD5, ::System::Action* BD2DBFFA0C2994EA, ::System::Action* F141CFEBBE32BD79, ::System::Action* E75A9DFA70ED8BE3, ::System::Boolean A092F74BAD0ED51B)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*, ::System::Func_1<::System::Boolean>*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Action*, ::System::Action*, ::System::Action*, ::System::Boolean))((::PBYTE)hIl2Cpp + BEC6D1814CAC0AED__CTOR_OFFSET))(this, BD03FD58C417D71E, A628BCD633DC040B, B7A66A9BA768D280, E2383B1045472A8F, EF5FC5C9F708AED4, BBB398CD0DFCB3FC, E10DEDFAE92F62CB, A0CF82957C7C13B5, A87CAC950BA7E8C6, F5B9807A1EEEEAD5, BD2DBFFA0C2994EA, F141CFEBBE32BD79, E75A9DFA70ED8BE3, A092F74BAD0ED51B);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + BEC6D1814CAC0AED_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
