#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define FAF59910ABE67102_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xAAD9E70)
#define FAF59910ABE67102_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xAADA000)
#define FAF59910ABE67102_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xAAD9E60)

inline static constexpr unsigned int FAF59910ABE67102_TypeDefinitionIndex = 4068;

struct alignas(4) FAF59910ABE67102
{
	::System::UInt32 FA05058B7D5A8FC3; // 0x10
	::System::Boolean F3CF55BEF90CFF0E; // 0x14

	::System::Boolean BAEA7504BA9E4F9B()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FAF59910ABE67102_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + FAF59910ABE67102_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void B6D2684ADD1E9994(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FAF59910ABE67102_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}
};
