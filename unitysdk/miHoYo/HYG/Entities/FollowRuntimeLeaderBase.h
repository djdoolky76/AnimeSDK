#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/FollowRuntimeRoleBase.h"
#include "unitysdk/miHoYo/HYG/Entities/PlayerFollowOperationResult.h"

namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define MIHOYO_HYG_ENTITIES_FOLLOWRUNTIMELEADERBASE_ADDFOLLOWER_OFFSET UNITYSDK_OFFSET(0xA6001B0)
#define MIHOYO_HYG_ENTITIES_FOLLOWRUNTIMELEADERBASE_CLEARSTATESANDLISTENERSFORAUTHORITYLOSS_OFFSET UNITYSDK_OFFSET(0xA600110)
#define MIHOYO_HYG_ENTITIES_FOLLOWRUNTIMELEADERBASE_REMOVEFOLLOWER_OFFSET UNITYSDK_OFFSET(0xA600250)
#define MIHOYO_HYG_ENTITIES_FOLLOWRUNTIMELEADERBASE_RESTORESTATESANDLISTENERSFORAUTHORITYGAIN_OFFSET UNITYSDK_OFFSET(0xA5FFF80)
#define MIHOYO_HYG_ENTITIES_FOLLOWRUNTIMELEADERBASE_STARTRUNNINGASAUTHORITY_OFFSET UNITYSDK_OFFSET(0xA5FFEE0)
#define MIHOYO_HYG_ENTITIES_FOLLOWRUNTIMELEADERBASE_SYNCFOLLOWERMEMBERLIST_OFFSET UNITYSDK_OFFSET(0xA6002F0)
#define MIHOYO_HYG_ENTITIES_FOLLOWRUNTIMELEADERBASE_TRYGETLOCALFOLLOWERMEMBERSNAPSHOT_OFFSET UNITYSDK_OFFSET(0xA600020)
#define MIHOYO_HYG_ENTITIES_FOLLOWRUNTIMELEADERBASE__CTOR_OFFSET UNITYSDK_OFFSET(0xA6000D0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int FollowRuntimeLeaderBase_TypeDefinitionIndex = 2761;

	class FollowRuntimeLeaderBase : public ::miHoYo::HYG::Entities::FollowRuntimeRoleBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FOLLOWRUNTIMELEADERBASE__CTOR_OFFSET))(this);
		}

		::System::Void StartRunningAsAuthority()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FOLLOWRUNTIMELEADERBASE_STARTRUNNINGASAUTHORITY_OFFSET))(this);
		}

		::System::Void RestoreStatesAndListenersForAuthorityGain()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FOLLOWRUNTIMELEADERBASE_RESTORESTATESANDLISTENERSFORAUTHORITYGAIN_OFFSET))(this);
		}

		::System::Boolean TryGetLocalFollowerMemberSnapshot(::Il2CppArray<::System::UInt64>*& B79C4F201FE60051)
		{
			return ((::System::Boolean(*)(::PVOID, ::Il2CppArray<::System::UInt64>*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FOLLOWRUNTIMELEADERBASE_TRYGETLOCALFOLLOWERMEMBERSNAPSHOT_OFFSET))(this, B79C4F201FE60051);
		}

		::System::Void ClearStatesAndListenersForAuthorityLoss()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FOLLOWRUNTIMELEADERBASE_CLEARSTATESANDLISTENERSFORAUTHORITYLOSS_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::PlayerFollowOperationResult AddFollower(::System::UInt64 E459A7007A864FAD)
		{
			return ((::miHoYo::HYG::Entities::PlayerFollowOperationResult(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FOLLOWRUNTIMELEADERBASE_ADDFOLLOWER_OFFSET))(this, E459A7007A864FAD);
		}

		::miHoYo::HYG::Entities::PlayerFollowOperationResult RemoveFollower(::System::UInt64 E459A7007A864FAD)
		{
			return ((::miHoYo::HYG::Entities::PlayerFollowOperationResult(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FOLLOWRUNTIMELEADERBASE_REMOVEFOLLOWER_OFFSET))(this, E459A7007A864FAD);
		}

		::miHoYo::HYG::Entities::PlayerFollowOperationResult SyncFollowerMemberList(::System::Collections::Generic::IReadOnlyList_1<::System::UInt64>* B79C4F201FE60051, ::System::Boolean FBCEBF6ED12C5D74)
		{
			return ((::miHoYo::HYG::Entities::PlayerFollowOperationResult(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt64>*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FOLLOWRUNTIMELEADERBASE_SYNCFOLLOWERMEMBERLIST_OFFSET))(this, B79C4F201FE60051, FBCEBF6ED12C5D74);
		}
	};
}
