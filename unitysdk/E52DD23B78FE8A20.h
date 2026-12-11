#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Action; }
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Func_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E52DD23B78FE8A20_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x9A9D070)
#define E52DD23B78FE8A20__CTOR_OFFSET UNITYSDK_OFFSET(0x9A9D020)

inline static constexpr unsigned int E52DD23B78FE8A20_TypeDefinitionIndex = 2227;

struct alignas(8) E52DD23B78FE8A20
{
	::System::Action_1<::System::Boolean>* BD03FD58C417D71E; // 0x10
	::System::Func_2<::System::Boolean, ::System::Object*>* E693E013DE92BEA8; // 0x18
	::System::Func_1<::System::Boolean>* A628BCD633DC040B; // 0x20
	::System::Single EC0462B651F61459; // 0x28
	::System::Single B56E4BB967B107E6; // 0x2C
	::System::Single A6DEBE1BA1541FB1; // 0x30
	::System::Byte _padding0[0x4];
	::System::Action* BD2DBFFA0C2994EA; // 0x38
	::System::Action* F141CFEBBE32BD79; // 0x40
	::System::Action* E75A9DFA70ED8BE3; // 0x48
	::System::Boolean A092F74BAD0ED51B; // 0x50

	::System::Void _ctor(::System::Action_1<::System::Boolean>* BD03FD58C417D71E, ::System::Func_1<::System::Boolean>* A628BCD633DC040B, ::System::Single EC0462B651F61459, ::System::Single B56E4BB967B107E6, ::System::Single A6DEBE1BA1541FB1, ::System::Action* BD2DBFFA0C2994EA, ::System::Action* F141CFEBBE32BD79, ::System::Action* E75A9DFA70ED8BE3, ::System::Boolean A092F74BAD0ED51B)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*, ::System::Func_1<::System::Boolean>*, ::System::Single, ::System::Single, ::System::Single, ::System::Action*, ::System::Action*, ::System::Action*, ::System::Boolean))((::PBYTE)hIl2Cpp + E52DD23B78FE8A20__CTOR_OFFSET))(this, BD03FD58C417D71E, A628BCD633DC040B, EC0462B651F61459, B56E4BB967B107E6, A6DEBE1BA1541FB1, BD2DBFFA0C2994EA, F141CFEBBE32BD79, E75A9DFA70ED8BE3, A092F74BAD0ED51B);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E52DD23B78FE8A20_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
