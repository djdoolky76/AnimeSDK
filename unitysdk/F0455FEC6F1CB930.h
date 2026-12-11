#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/BoatingClientPhase.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F0455FEC6F1CB930_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xAF90170)
#define F0455FEC6F1CB930_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xAF90090)
#define F0455FEC6F1CB930_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xAF900B0)
#define F0455FEC6F1CB930_F956748FF52CAB5B_OFFSET UNITYSDK_OFFSET(0xAF900C0)
#define F0455FEC6F1CB930__CTOR_OFFSET UNITYSDK_OFFSET(0xAF900A0)

inline static constexpr unsigned int F0455FEC6F1CB930_TypeDefinitionIndex = 5685;

struct alignas(4) F0455FEC6F1CB930
{
	::miHoYo::HYG::BoatingClientPhase A5C00828F6449ED7; // 0x10
	::System::Boolean F3CF55BEF90CFF0E; // 0x11

	::System::Void _ctor(::miHoYo::HYG::BoatingClientPhase A141A71F2C4423C9)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::BoatingClientPhase))((::PBYTE)hIl2Cpp + F0455FEC6F1CB930__CTOR_OFFSET))(this, A141A71F2C4423C9);
	}

	::System::Void B6D2684ADD1E9994(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + F0455FEC6F1CB930_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean BAEA7504BA9E4F9B()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + F0455FEC6F1CB930_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Boolean F956748FF52CAB5B(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F0455FEC6F1CB930_F956748FF52CAB5B_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B, ::System::Boolean& EA4F97DD668BF1E6)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*, ::System::Boolean&))((::PBYTE)hIl2Cpp + F0455FEC6F1CB930_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B, EA4F97DD668BF1E6);
	}
};
