#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E3FF77263D8015B9_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xD4D4F80)
#define E3FF77263D8015B9_B571AD41ECF86D4F_OFFSET UNITYSDK_OFFSET(0xD4D4F60)
#define E3FF77263D8015B9_BB983AB6AAC0CCD0_OFFSET UNITYSDK_OFFSET(0xD4D4F70)

inline static constexpr unsigned int E3FF77263D8015B9_TypeDefinitionIndex = 18794;

struct alignas(8) E3FF77263D8015B9
{
	::System::String* A943A1D008E2FCE5; // 0x10

	::System::String* B571AD41ECF86D4F()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + E3FF77263D8015B9_B571AD41ECF86D4F_OFFSET))(this);
	}

	::System::Void BB983AB6AAC0CCD0(::System::String* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + E3FF77263D8015B9_BB983AB6AAC0CCD0_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E3FF77263D8015B9_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
