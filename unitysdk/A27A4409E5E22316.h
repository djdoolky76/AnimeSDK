#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A27A4409E5E22316_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xADBF910)
#define A27A4409E5E22316_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xADBFB50)
#define A27A4409E5E22316_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xADBFB60)

inline static constexpr unsigned int A27A4409E5E22316_TypeDefinitionIndex = 5222;

struct alignas(4) A27A4409E5E22316
{
	::System::UInt64 F43678A5AD7B616C; // 0x10
	::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30; // 0x18
	::System::Int32 F3CF55BEF90CFF0E; // 0x1C

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A27A4409E5E22316_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void B6D2684ADD1E9994(::System::Int32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + A27A4409E5E22316_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Int32 BAEA7504BA9E4F9B()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + A27A4409E5E22316_BAEA7504BA9E4F9B_OFFSET))(this);
	}
};
