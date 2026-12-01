#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/NPCCrowd/Ability/FNPCAbilityPathFollowFragmentV2.h"

namespace NPCCrowd::AI { class PathGraphSplineNodeRuntime; }

#define NPCCROWD_ABILITY_NPCABILITYUTILS_ISNODEBLOCKEDSTART_OFFSET UNITYSDK_OFFSET(0x12A3F430)
#define NPCCROWD_ABILITY_NPCABILITYUTILS_ISNODEBLOCKEDSTOP_OFFSET UNITYSDK_OFFSET(0x12A3F2B0)
#define NPCCROWD_ABILITY_NPCABILITYUTILS_ISNODEBLOCKED_1_OFFSET UNITYSDK_OFFSET(0x12A3F110)
#define NPCCROWD_ABILITY_NPCABILITYUTILS_ISNODEBLOCKED_OFFSET UNITYSDK_OFFSET(0x12A3EF60)
#define NPCCROWD_ABILITY_NPCABILITYUTILS_ISNODESIMPLEBLOCKED_OFFSET UNITYSDK_OFFSET(0x12A3F5A0)
#define NPCCROWD_ABILITY_NPCABILITYUTILS_ISPATHFOLLOWBLOCKED_OFFSET UNITYSDK_OFFSET(0x12A3F6A0)
#define NPCCROWD_ABILITY_NPCABILITYUTILS_ISSELECTEDPATHBLOCKED_OFFSET UNITYSDK_OFFSET(0x12A3FD10)

namespace NPCCrowd::Ability
{
	inline static constexpr unsigned int NPCAbilityUtils_TypeDefinitionIndex = 66785;

	class NPCAbilityUtils : public ::System::Object
	{
	public:
		static ::System::Boolean IsNodeBlocked(::NPCCrowd::Ability::FNPCAbilityPathFollowFragmentV2 pathFollow)
		{
			return ((::System::Boolean(*)(::NPCCrowd::Ability::FNPCAbilityPathFollowFragmentV2))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCABILITYUTILS_ISNODEBLOCKED_OFFSET))(pathFollow);
		}

		static ::System::Boolean IsNodeBlocked_1(::System::Int32 nodeIdx, ::NPCCrowd::Ability::FNPCAbilityPathFollowFragmentV2 pathFollow, ::NPCCrowd::AI::PathGraphSplineNodeRuntime* nodeRuntime)
		{
			return ((::System::Boolean(*)(::System::Int32, ::NPCCrowd::Ability::FNPCAbilityPathFollowFragmentV2, ::NPCCrowd::AI::PathGraphSplineNodeRuntime*))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCABILITYUTILS_ISNODEBLOCKED_1_OFFSET))(nodeIdx, pathFollow, nodeRuntime);
		}

		static ::System::Boolean IsNodeBlockedStop(::System::Int32 nodeIdx, ::NPCCrowd::Ability::FNPCAbilityPathFollowFragmentV2 pathFollow, ::NPCCrowd::AI::PathGraphSplineNodeRuntime* nodeRuntime)
		{
			return ((::System::Boolean(*)(::System::Int32, ::NPCCrowd::Ability::FNPCAbilityPathFollowFragmentV2, ::NPCCrowd::AI::PathGraphSplineNodeRuntime*))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCABILITYUTILS_ISNODEBLOCKEDSTOP_OFFSET))(nodeIdx, pathFollow, nodeRuntime);
		}

		static ::System::Boolean IsNodeBlockedStart(::System::Int32 nodeIdx, ::NPCCrowd::Ability::FNPCAbilityPathFollowFragmentV2 pathFollow, ::NPCCrowd::AI::PathGraphSplineNodeRuntime* nodeRuntime)
		{
			return ((::System::Boolean(*)(::System::Int32, ::NPCCrowd::Ability::FNPCAbilityPathFollowFragmentV2, ::NPCCrowd::AI::PathGraphSplineNodeRuntime*))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCABILITYUTILS_ISNODEBLOCKEDSTART_OFFSET))(nodeIdx, pathFollow, nodeRuntime);
		}

		static ::System::Boolean IsNodeSimpleBlocked(::System::Int32 nodeID)
		{
			return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCABILITYUTILS_ISNODESIMPLEBLOCKED_OFFSET))(nodeID);
		}

		static ::System::Boolean IsPathFollowBlocked(::NPCCrowd::Ability::FNPCAbilityPathFollowFragmentV2 pathFollow)
		{
			return ((::System::Boolean(*)(::NPCCrowd::Ability::FNPCAbilityPathFollowFragmentV2))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCABILITYUTILS_ISPATHFOLLOWBLOCKED_OFFSET))(pathFollow);
		}

		static ::System::Boolean IsSelectedPathBlocked(::NPCCrowd::Ability::FNPCAbilityPathFollowFragmentV2 pathFollow)
		{
			return ((::System::Boolean(*)(::NPCCrowd::Ability::FNPCAbilityPathFollowFragmentV2))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCABILITYUTILS_ISSELECTEDPATHBLOCKED_OFFSET))(pathFollow);
		}
	};
}
