#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define FB85DAB6CA3282F6_A621B39D0A2F8DDB_OFFSET UNITYSDK_OFFSET(0xAC10270)
#define FB85DAB6CA3282F6_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xAC100D0)
#define FB85DAB6CA3282F6_B0CC5A87C46E4956_OFFSET UNITYSDK_OFFSET(0xAC100C0)
#define FB85DAB6CA3282F6_B6F5DCB1108ABC37_OFFSET UNITYSDK_OFFSET(0xAC10250)
#define FB85DAB6CA3282F6_E52DD7ED820BF2A4_OFFSET UNITYSDK_OFFSET(0xAC10090)
#define FB85DAB6CA3282F6_E6BBB028FD04B54A_OFFSET UNITYSDK_OFFSET(0xAC100A0)
#define FB85DAB6CA3282F6_F91EDB8D7C37EED1_OFFSET UNITYSDK_OFFSET(0xAC10260)
#define FB85DAB6CA3282F6__CTOR_OFFSET UNITYSDK_OFFSET(0xAC100B0)

inline static constexpr unsigned int FB85DAB6CA3282F6_TypeDefinitionIndex = 4513;

struct alignas(8) FB85DAB6CA3282F6
{
	::System::Int32 AB4D43B12AB65628; // 0x10
	::System::Byte _padding0[0x4];
	::System::UInt64 B8D205C2AF240893; // 0x18
	::System::Action_1<::System::Boolean>* ED538AA45D8BD27D; // 0x20

	::System::Void _ctor(::System::Int32 F9DDC8252BE69B4E, ::System::UInt64 EDAA25EC6734196F, ::System::Action_1<::System::Boolean>* B3D271288425E9AB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::UInt64, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + FB85DAB6CA3282F6__CTOR_OFFSET))(this, F9DDC8252BE69B4E, EDAA25EC6734196F, B3D271288425E9AB);
	}

	::System::Void E52DD7ED820BF2A4(::System::Action_1<::System::Boolean>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + FB85DAB6CA3282F6_E52DD7ED820BF2A4_OFFSET))(this, E195662459BB85EA);
	}

	::System::Int32 E6BBB028FD04B54A()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FB85DAB6CA3282F6_E6BBB028FD04B54A_OFFSET))(this);
	}

	::System::Void B0CC5A87C46E4956(::System::Int32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FB85DAB6CA3282F6_B0CC5A87C46E4956_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + FB85DAB6CA3282F6_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::UInt64 B6F5DCB1108ABC37()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + FB85DAB6CA3282F6_B6F5DCB1108ABC37_OFFSET))(this);
	}

	::System::Action_1<::System::Boolean>* F91EDB8D7C37EED1()
	{
		return ((::System::Action_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FB85DAB6CA3282F6_F91EDB8D7C37EED1_OFFSET))(this);
	}

	::System::Void A621B39D0A2F8DDB(::System::UInt64 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + FB85DAB6CA3282F6_A621B39D0A2F8DDB_OFFSET))(this, E195662459BB85EA);
	}
};
