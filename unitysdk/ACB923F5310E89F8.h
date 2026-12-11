#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Action; }
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Func_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define ACB923F5310E89F8_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC54DDC0)
#define ACB923F5310E89F8__CTOR_OFFSET UNITYSDK_OFFSET(0xC54DD30)

inline static constexpr unsigned int ACB923F5310E89F8_TypeDefinitionIndex = 1464;

struct alignas(8) ACB923F5310E89F8
{
	::System::Action_1<::System::Boolean>* BD03FD58C417D71E; // 0x10
	::System::Func_2<::System::Boolean, ::System::Object*>* E693E013DE92BEA8; // 0x18
	::System::Func_1<::System::Boolean>* A628BCD633DC040B; // 0x20
	::System::Single BD9A6F05D51C53FB; // 0x28
	::System::Single E0FCDA56E7165C6A; // 0x2C
	::System::Single F2A75C2D53CE95BC; // 0x30
	::System::Single E3CE7257E628CF36; // 0x34
	::System::Single FED53B81F69E1812; // 0x38
	::System::Single B43B8772342D3977; // 0x3C
	::System::Single B15A76F159408AE1; // 0x40
	::System::Byte _padding0[0x4];
	::System::Action* BD2DBFFA0C2994EA; // 0x48
	::System::Action* F141CFEBBE32BD79; // 0x50
	::System::Action* E75A9DFA70ED8BE3; // 0x58

	::System::Void _ctor(::System::Action_1<::System::Boolean>* BD03FD58C417D71E, ::System::Func_1<::System::Boolean>* A628BCD633DC040B, ::System::Single BD9A6F05D51C53FB, ::System::Single E0FCDA56E7165C6A, ::System::Single F2A75C2D53CE95BC, ::System::Single E3CE7257E628CF36, ::System::Single FED53B81F69E1812, ::System::Single B43B8772342D3977, ::System::Single B15A76F159408AE1, ::System::Action* BD2DBFFA0C2994EA, ::System::Action* F141CFEBBE32BD79, ::System::Action* E75A9DFA70ED8BE3)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*, ::System::Func_1<::System::Boolean>*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Action*, ::System::Action*, ::System::Action*))((::PBYTE)hIl2Cpp + ACB923F5310E89F8__CTOR_OFFSET))(this, BD03FD58C417D71E, A628BCD633DC040B, BD9A6F05D51C53FB, E0FCDA56E7165C6A, F2A75C2D53CE95BC, E3CE7257E628CF36, FED53B81F69E1812, B43B8772342D3977, B15A76F159408AE1, BD2DBFFA0C2994EA, F141CFEBBE32BD79, E75A9DFA70ED8BE3);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + ACB923F5310E89F8_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
