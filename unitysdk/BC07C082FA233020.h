#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define BC07C082FA233020_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB0AC940)
#define BC07C082FA233020_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xB0AC930)
#define BC07C082FA233020_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xB0AC920)
#define BC07C082FA233020__CTOR_OFFSET UNITYSDK_OFFSET(0xB0ACAC0)

inline static constexpr unsigned int BC07C082FA233020_TypeDefinitionIndex = 6156;

struct alignas(4) BC07C082FA233020
{
	::miHoYo::HYG::GameplayTags::GameplayTag ABF5415F54158C67; // 0x10
	::System::Byte _padding0[0x4];
	::System::UInt64 EDAA25EC6734196F; // 0x18
	::System::Boolean EAA2A732492758FD; // 0x20
	::System::Boolean F3CF55BEF90CFF0E; // 0x21

	::System::Void _ctor(::miHoYo::HYG::GameplayTags::GameplayTag ABF5415F54158C67, ::System::UInt64 EDAA25EC6734196F, ::System::Boolean EAA2A732492758FD)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::UInt64, ::System::Boolean))((::PBYTE)hIl2Cpp + BC07C082FA233020__CTOR_OFFSET))(this, ABF5415F54158C67, EDAA25EC6734196F, EAA2A732492758FD);
	}

	::System::Boolean BAEA7504BA9E4F9B()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BC07C082FA233020_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Void B6D2684ADD1E9994(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BC07C082FA233020_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + BC07C082FA233020_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
