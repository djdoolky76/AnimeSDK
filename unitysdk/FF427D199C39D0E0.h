#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Action; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define FF427D199C39D0E0_A587FF26885A569D_OFFSET UNITYSDK_OFFSET(0x9E610B0)
#define FF427D199C39D0E0_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x9E610C0)
#define FF427D199C39D0E0_A9712E6AC0D9CD67_OFFSET UNITYSDK_OFFSET(0x9E610A0)
#define FF427D199C39D0E0_EC8537A73028CED1_OFFSET UNITYSDK_OFFSET(0x9E61390)
#define FF427D199C39D0E0_F46983DB2AE12D9C_OFFSET UNITYSDK_OFFSET(0x9E61090)
#define FF427D199C39D0E0_F51D1747ADE991E9_OFFSET UNITYSDK_OFFSET(0x9E61080)
#define FF427D199C39D0E0_F53465432B9EB664_OFFSET UNITYSDK_OFFSET(0x9E613A0)
#define FF427D199C39D0E0__CTOR_OFFSET UNITYSDK_OFFSET(0x9E61070)

inline static constexpr unsigned int FF427D199C39D0E0_TypeDefinitionIndex = 23205;

struct alignas(8) FF427D199C39D0E0
{
	::System::Int32 AA5AD140EC753A94; // 0x10
	::System::Boolean E425CC3E0D490A95; // 0x14
	::System::Byte _padding0[0x3];
	::System::Action* B19CB634BDE91A15; // 0x18

	::System::Void _ctor(::System::Int32 B7DAC15913E16248, ::System::Boolean FDACC0109E60A5E9, ::System::Action* B3D271288425E9AB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + FF427D199C39D0E0__CTOR_OFFSET))(this, B7DAC15913E16248, FDACC0109E60A5E9, B3D271288425E9AB);
	}

	::System::Boolean F51D1747ADE991E9()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FF427D199C39D0E0_F51D1747ADE991E9_OFFSET))(this);
	}

	::System::Void F46983DB2AE12D9C(::System::Int32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FF427D199C39D0E0_F46983DB2AE12D9C_OFFSET))(this, E195662459BB85EA);
	}

	::System::Int32 A9712E6AC0D9CD67()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FF427D199C39D0E0_A9712E6AC0D9CD67_OFFSET))(this);
	}

	::System::Void A587FF26885A569D(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FF427D199C39D0E0_A587FF26885A569D_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + FF427D199C39D0E0_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void EC8537A73028CED1(::System::Action* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + FF427D199C39D0E0_EC8537A73028CED1_OFFSET))(this, E195662459BB85EA);
	}

	::System::Action* F53465432B9EB664()
	{
		return ((::System::Action*(*)(::PVOID))((::PBYTE)hIl2Cpp + FF427D199C39D0E0_F53465432B9EB664_OFFSET))(this);
	}
};
