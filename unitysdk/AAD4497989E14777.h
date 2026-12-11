#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/ATLStateInfo.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define AAD4497989E14777_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB563360)
#define AAD4497989E14777_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xB563600)
#define AAD4497989E14777_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xB563340)

inline static constexpr unsigned int AAD4497989E14777_TypeDefinitionIndex = 7921;

struct alignas(4) AAD4497989E14777
{
	::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30; // 0x10
	::System::Byte _padding0[0x4];
	::miHoYo::HYG::Entities::ATLStateInfo F3CF55BEF90CFF0E; // 0x18

	::miHoYo::HYG::Entities::ATLStateInfo BAEA7504BA9E4F9B()
	{
		return ((::miHoYo::HYG::Entities::ATLStateInfo(*)(::PVOID))((::PBYTE)hIl2Cpp + AAD4497989E14777_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + AAD4497989E14777_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void B6D2684ADD1E9994(::miHoYo::HYG::Entities::ATLStateInfo E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::ATLStateInfo))((::PBYTE)hIl2Cpp + AAD4497989E14777_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}
};
