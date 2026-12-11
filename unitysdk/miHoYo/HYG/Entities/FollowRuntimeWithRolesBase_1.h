#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/FollowRuntimeBase.h"
#include "unitysdk/miHoYo/HYG/Entities/PlayerFollowRole.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int FollowRuntimeWithRolesBase_1_TypeDefinitionIndex = 17059;

	template <typename T>
	class FollowRuntimeWithRolesBase_1 : public ::miHoYo::HYG::Entities::FollowRuntimeBase
	{
	public:
		::System::Collections::Generic::HashSet_1<::miHoYo::HYG::GameplayTags::GameplayTag>* _appliedGameplayTags; // 0x0
		::miHoYo::HYG::Entities::PlayerFollowRole _activeRole; // 0x0
	};
}
