#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A3F7476FF7F56FA4_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x86EFF40)
#define A3F7476FF7F56FA4_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0x86EFF30)
#define A3F7476FF7F56FA4_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0x86F0160)

inline static constexpr unsigned int A3F7476FF7F56FA4_TypeDefinitionIndex = 19069;

struct alignas(4) A3F7476FF7F56FA4
{
	::System::UInt64 FD5B91EFB488FB08; // 0x10
	::System::Boolean F3CF55BEF90CFF0E; // 0x18

	::System::Void B6D2684ADD1E9994(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + A3F7476FF7F56FA4_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A3F7476FF7F56FA4_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Boolean BAEA7504BA9E4F9B()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + A3F7476FF7F56FA4_BAEA7504BA9E4F9B_OFFSET))(this);
	}
};
