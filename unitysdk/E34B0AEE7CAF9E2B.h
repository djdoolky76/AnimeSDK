#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FD391FC6E588CD6A.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Action; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E34B0AEE7CAF9E2B_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x871E4A0)
#define E34B0AEE7CAF9E2B__CTOR_OFFSET UNITYSDK_OFFSET(0x871E650)

inline static constexpr unsigned int E34B0AEE7CAF9E2B_TypeDefinitionIndex = 19141;

struct alignas(8) E34B0AEE7CAF9E2B
{
	::FD391FC6E588CD6A E296304DB2985993; // 0x10
	::System::Action* BC4FD5E25733084C; // 0x28

	::System::Void _ctor(::FD391FC6E588CD6A A01AB0D7C9C0C53B, ::System::Action* B3D271288425E9AB)
	{
		return ((::System::Void(*)(::PVOID, ::FD391FC6E588CD6A, ::System::Action*))((::PBYTE)hIl2Cpp + E34B0AEE7CAF9E2B__CTOR_OFFSET))(this, A01AB0D7C9C0C53B, B3D271288425E9AB);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E34B0AEE7CAF9E2B_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
