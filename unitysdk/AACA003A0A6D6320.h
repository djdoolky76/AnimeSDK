#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define AACA003A0A6D6320_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB011EA0)
#define AACA003A0A6D6320_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xB012040)
#define AACA003A0A6D6320_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xB012050)

inline static constexpr unsigned int AACA003A0A6D6320_TypeDefinitionIndex = 5897;

struct alignas(8) AACA003A0A6D6320
{
	::System::String* EEFD5D13550BA6F1; // 0x10
	::System::String* A41DB4FB5AF7AC8C; // 0x18
	::UnityEngine::Vector3 E23B13E82B94BD04; // 0x20
	::System::Single BDF46DA0018D2E38; // 0x2C
	::System::String* FF19393729E2897B; // 0x30
	::System::String* EEEE102E9794004B; // 0x38
	::System::UInt32 F104320AD5E64F10; // 0x40
	::System::Boolean F3CF55BEF90CFF0E; // 0x44

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + AACA003A0A6D6320_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void B6D2684ADD1E9994(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AACA003A0A6D6320_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean BAEA7504BA9E4F9B()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AACA003A0A6D6320_BAEA7504BA9E4F9B_OFFSET))(this);
	}
};
