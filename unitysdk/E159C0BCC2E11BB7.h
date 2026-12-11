#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E159C0BCC2E11BB7_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB0140D0)
#define E159C0BCC2E11BB7_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xB0140C0)
#define E159C0BCC2E11BB7_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xB014260)

inline static constexpr unsigned int E159C0BCC2E11BB7_TypeDefinitionIndex = 5904;

struct alignas(4) E159C0BCC2E11BB7
{
	::System::Int32 F3CF55BEF90CFF0E; // 0x10

	::System::Void B6D2684ADD1E9994(::System::Int32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + E159C0BCC2E11BB7_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E159C0BCC2E11BB7_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Int32 BAEA7504BA9E4F9B()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + E159C0BCC2E11BB7_BAEA7504BA9E4F9B_OFFSET))(this);
	}
};
