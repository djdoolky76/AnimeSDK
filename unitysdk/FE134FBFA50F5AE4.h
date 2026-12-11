#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define FE134FBFA50F5AE4_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC544B50)
#define FE134FBFA50F5AE4__CTOR_OFFSET UNITYSDK_OFFSET(0xC544B40)

inline static constexpr unsigned int FE134FBFA50F5AE4_TypeDefinitionIndex = 1438;

struct alignas(8) FE134FBFA50F5AE4
{
	::System::String* F3750C4E81B54C2E; // 0x10

	::System::Void _ctor(::System::String* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + FE134FBFA50F5AE4__CTOR_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + FE134FBFA50F5AE4_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
