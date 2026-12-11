#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A821117CB76E1091_A621B39D0A2F8DDB_OFFSET UNITYSDK_OFFSET(0xBF9D670)
#define A821117CB76E1091_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xBF9D690)
#define A821117CB76E1091_B0CC5A87C46E4956_OFFSET UNITYSDK_OFFSET(0xBF9D660)
#define A821117CB76E1091_B6F5DCB1108ABC37_OFFSET UNITYSDK_OFFSET(0xBF9D820)
#define A821117CB76E1091_E52DD7ED820BF2A4_OFFSET UNITYSDK_OFFSET(0xBF9D680)
#define A821117CB76E1091_E6BBB028FD04B54A_OFFSET UNITYSDK_OFFSET(0xBF9D840)
#define A821117CB76E1091_F91EDB8D7C37EED1_OFFSET UNITYSDK_OFFSET(0xBF9D810)
#define A821117CB76E1091__CTOR_OFFSET UNITYSDK_OFFSET(0xBF9D830)

inline static constexpr unsigned int A821117CB76E1091_TypeDefinitionIndex = 1176;

struct alignas(8) A821117CB76E1091
{
	::System::Int32 AB4D43B12AB65628; // 0x10
	::System::Byte _padding0[0x4];
	::System::UInt64 B8D205C2AF240893; // 0x18
	::System::Action_1<::System::Boolean>* ED538AA45D8BD27D; // 0x20

	::System::Void _ctor(::System::Int32 F9DDC8252BE69B4E, ::System::UInt64 EDAA25EC6734196F, ::System::Action_1<::System::Boolean>* B3D271288425E9AB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::UInt64, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + A821117CB76E1091__CTOR_OFFSET))(this, F9DDC8252BE69B4E, EDAA25EC6734196F, B3D271288425E9AB);
	}

	::System::Void B0CC5A87C46E4956(::System::Int32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + A821117CB76E1091_B0CC5A87C46E4956_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void A621B39D0A2F8DDB(::System::UInt64 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + A821117CB76E1091_A621B39D0A2F8DDB_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void E52DD7ED820BF2A4(::System::Action_1<::System::Boolean>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + A821117CB76E1091_E52DD7ED820BF2A4_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A821117CB76E1091_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Action_1<::System::Boolean>* F91EDB8D7C37EED1()
	{
		return ((::System::Action_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + A821117CB76E1091_F91EDB8D7C37EED1_OFFSET))(this);
	}

	::System::UInt64 B6F5DCB1108ABC37()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + A821117CB76E1091_B6F5DCB1108ABC37_OFFSET))(this);
	}

	::System::Int32 E6BBB028FD04B54A()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + A821117CB76E1091_E6BBB028FD04B54A_OFFSET))(this);
	}
};
