#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define FF36DA98C01761D3_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xAD30890)
#define FF36DA98C01761D3_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xAD30AF0)
#define FF36DA98C01761D3_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xAD30840)
#define FF36DA98C01761D3__CTOR_OFFSET UNITYSDK_OFFSET(0xAD30850)

inline static constexpr unsigned int FF36DA98C01761D3_TypeDefinitionIndex = 5004;

struct alignas(4) FF36DA98C01761D3
{
	::miHoYo::HYG::GameplayTags::GameplayTag BD023986B59ACECF; // 0x10
	::miHoYo::HYG::GameplayTags::GameplayTag F3CF55BEF90CFF0E; // 0x14

	::System::Void _ctor(::miHoYo::HYG::GameplayTags::GameplayTag E59E7AEA1CF526BB)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + FF36DA98C01761D3__CTOR_OFFSET))(this, E59E7AEA1CF526BB);
	}

	::miHoYo::HYG::GameplayTags::GameplayTag BAEA7504BA9E4F9B()
	{
		return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + FF36DA98C01761D3_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + FF36DA98C01761D3_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void B6D2684ADD1E9994(::miHoYo::HYG::GameplayTags::GameplayTag E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + FF36DA98C01761D3_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}
};
