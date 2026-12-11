#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/F55DC9FE2484F863.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define AC1E32DBD729DC9E_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC6BA610)
#define AC1E32DBD729DC9E_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xC6BA7A0)
#define AC1E32DBD729DC9E_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xC6BA5F0)
#define AC1E32DBD729DC9E__CTOR_OFFSET UNITYSDK_OFFSET(0xC6BA5B0)

inline static constexpr unsigned int AC1E32DBD729DC9E_TypeDefinitionIndex = 13799;

struct alignas(4) AC1E32DBD729DC9E
{
	::System::UInt64 EDAA25EC6734196F; // 0x10
	::System::Boolean BAC63D470ACBDFDC; // 0x18
	::System::Byte _padding0[0x3];
	::F55DC9FE2484F863 F3CF55BEF90CFF0E; // 0x1C

	::System::Void _ctor(::System::UInt64 EDAA25EC6734196F, ::System::Boolean BAC63D470ACBDFDC)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Boolean))((::PBYTE)hIl2Cpp + AC1E32DBD729DC9E__CTOR_OFFSET))(this, EDAA25EC6734196F, BAC63D470ACBDFDC);
	}

	::F55DC9FE2484F863 BAEA7504BA9E4F9B()
	{
		return ((::F55DC9FE2484F863(*)(::PVOID))((::PBYTE)hIl2Cpp + AC1E32DBD729DC9E_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + AC1E32DBD729DC9E_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void B6D2684ADD1E9994(::F55DC9FE2484F863 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::F55DC9FE2484F863))((::PBYTE)hIl2Cpp + AC1E32DBD729DC9E_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}
};
