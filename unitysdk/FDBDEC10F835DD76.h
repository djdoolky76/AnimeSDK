#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define FDBDEC10F835DD76_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xCE7E2E0)
#define FDBDEC10F835DD76_A9712E6AC0D9CD67_OFFSET UNITYSDK_OFFSET(0xCE7E2D0)
#define FDBDEC10F835DD76_F46983DB2AE12D9C_OFFSET UNITYSDK_OFFSET(0xCE7E5A0)
#define FDBDEC10F835DD76__CTOR_OFFSET UNITYSDK_OFFSET(0xCE7E590)

inline static constexpr unsigned int FDBDEC10F835DD76_TypeDefinitionIndex = 16534;

struct alignas(4) FDBDEC10F835DD76
{
	::System::Int32 AA5AD140EC753A94; // 0x10

	::System::Void _ctor(::System::Int32 B7DAC15913E16248)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FDBDEC10F835DD76__CTOR_OFFSET))(this, B7DAC15913E16248);
	}

	::System::Int32 A9712E6AC0D9CD67()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FDBDEC10F835DD76_A9712E6AC0D9CD67_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + FDBDEC10F835DD76_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void F46983DB2AE12D9C(::System::Int32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FDBDEC10F835DD76_F46983DB2AE12D9C_OFFSET))(this, E195662459BB85EA);
	}
};
