#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AB6187DF04364891.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace miHoYo::HYG::GameplayTags { class IReadOnlyGameplayTagContainerPro; }

#define FAE632E9C9DFDA4D_E6FC3E4441516C2D__CTOR_OFFSET UNITYSDK_OFFSET(0xBB51370)

inline static constexpr unsigned int FAE632E9C9DFDA4D_E6FC3E4441516C2D_TypeDefinitionIndex = 10015;

struct alignas(8) FAE632E9C9DFDA4D_E6FC3E4441516C2D
{
	::miHoYo::HYG::Entities::Entity AED553B1A37BB96A; // 0x10
	::AB6187DF04364891 FC7D3FE3CF85529A; // 0x20
	::miHoYo::HYG::GameplayTags::IReadOnlyGameplayTagContainerPro* F11105B26F1F1635; // 0x48

	::System::Void _ctor(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::AB6187DF04364891& BA47C832B9BB887B, ::miHoYo::HYG::GameplayTags::IReadOnlyGameplayTagContainerPro* FE6BE009D7087092)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::AB6187DF04364891&, ::miHoYo::HYG::GameplayTags::IReadOnlyGameplayTagContainerPro*))((::PBYTE)hIl2Cpp + FAE632E9C9DFDA4D_E6FC3E4441516C2D__CTOR_OFFSET))(this, EE32B1CCBFAD5A5B, BA47C832B9BB887B, FE6BE009D7087092);
	}
};
