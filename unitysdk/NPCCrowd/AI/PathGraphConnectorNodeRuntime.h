#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NPCCrowd/AI/PathGraphNodeRuntime.h"
#include "unitysdk/Foundation/Unreal/FGameplayTagContainer.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace NPCCrowd::AI { class PathGraphConnectorConfig; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NPCCROWD_AI_PATHGRAPHCONNECTORNODERUNTIME_CLEAR_OFFSET UNITYSDK_OFFSET(0x1202E220)
#define NPCCROWD_AI_PATHGRAPHCONNECTORNODERUNTIME_GETCENTERPOSITION_OFFSET UNITYSDK_OFFSET(0x1202E2E0)
#define NPCCROWD_AI_PATHGRAPHCONNECTORNODERUNTIME_GETNEXTSPLINELANEINDEX_OFFSET UNITYSDK_OFFSET(0x1202E3A0)
#define NPCCROWD_AI_PATHGRAPHCONNECTORNODERUNTIME_GETRANDOMNEXTNODELANE_OFFSET UNITYSDK_OFFSET(0x1202ED20)
#define NPCCROWD_AI_PATHGRAPHCONNECTORNODERUNTIME_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0x1202E170)
#define NPCCROWD_AI_PATHGRAPHCONNECTORNODERUNTIME_GET_HEURISTICPOSITION_OFFSET UNITYSDK_OFFSET(0x1202E260)
#define NPCCROWD_AI_PATHGRAPHCONNECTORNODERUNTIME_INIT_OFFSET UNITYSDK_OFFSET(0x1202E1E0)
#define NPCCROWD_AI_PATHGRAPHCONNECTORNODERUNTIME_ISALLCONNECTEDNODEBLOCKED_OFFSET UNITYSDK_OFFSET(0x1202E8C0)
#define NPCCROWD_AI_PATHGRAPHCONNECTORNODERUNTIME_ISFOOTIKENABLED_OFFSET UNITYSDK_OFFSET(0x1202F7C0)
#define NPCCROWD_AI_PATHGRAPHCONNECTORNODERUNTIME__CTOR_OFFSET UNITYSDK_OFFSET(0x1202F9A0)
#define NPCCROWD_AI_PATHGRAPHCONNECTORNODERUNTIME___BASE_CLEAR_OFFSET UNITYSDK_OFFSET(0x1202F9B0)
#define NPCCROWD_AI_PATHGRAPHCONNECTORNODERUNTIME___BASE_INIT_OFFSET UNITYSDK_OFFSET(0x1202FA40)

namespace NPCCrowd::AI
{
	inline static constexpr unsigned int PathGraphConnectorNodeRuntime_TypeDefinitionIndex = 43785;

	class PathGraphConnectorNodeRuntime : public ::NPCCrowd::AI::PathGraphNodeRuntime
	{
	public:
		static ::System::Collections::Generic::List_1<::System::Int32>** StaticGet__availableLaneIndicesCache()
		{
			return (::System::Collections::Generic::List_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(PathGraphConnectorNodeRuntime_TypeDefinitionIndex)->GetStaticField(0x0);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_AI_PATHGRAPHCONNECTORNODERUNTIME__CTOR_OFFSET))(this);
		}

		::NPCCrowd::AI::PathGraphConnectorConfig* get_Config()
		{
			return ((::NPCCrowd::AI::PathGraphConnectorConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_AI_PATHGRAPHCONNECTORNODERUNTIME_GET_CONFIG_OFFSET))(this);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_AI_PATHGRAPHCONNECTORNODERUNTIME_INIT_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_AI_PATHGRAPHCONNECTORNODERUNTIME_CLEAR_OFFSET))(this);
		}

		::UnityEngine::Vector3 get_HeuristicPosition()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_AI_PATHGRAPHCONNECTORNODERUNTIME_GET_HEURISTICPOSITION_OFFSET))(this);
		}

		::UnityEngine::Vector3 GetCenterPosition()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_AI_PATHGRAPHCONNECTORNODERUNTIME_GETCENTERPOSITION_OFFSET))(this);
		}

		::System::Int32 GetNextSplineLaneIndex(::System::Int32 startNodeID, ::System::Int32 endNodeID, ::System::Int32 laneIndex)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + NPCCROWD_AI_PATHGRAPHCONNECTORNODERUNTIME_GETNEXTSPLINELANEINDEX_OFFSET))(this, startNodeID, endNodeID, laneIndex);
		}

		::System::Boolean IsAllConnectedNodeBlocked(::System::Int32 startNodeID, ::System::Int32 laneIndex)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + NPCCROWD_AI_PATHGRAPHCONNECTORNODERUNTIME_ISALLCONNECTEDNODEBLOCKED_OFFSET))(this, startNodeID, laneIndex);
		}

		::System::Boolean GetRandomNextNodeLane(::System::Int32 startNodeID, ::System::Int32 laneIndex, ::Foundation::Unreal::FGameplayTagContainer tags, ::System::Collections::Generic::List_1<::System::Int32>* excludedNodeIDs, ::System::Int32& targetNode, ::System::Int32& targetLaneIndex)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32, ::Foundation::Unreal::FGameplayTagContainer, ::System::Collections::Generic::List_1<::System::Int32>*, ::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + NPCCROWD_AI_PATHGRAPHCONNECTORNODERUNTIME_GETRANDOMNEXTNODELANE_OFFSET))(this, startNodeID, laneIndex, tags, excludedNodeIDs, targetNode, targetLaneIndex);
		}

		::System::Boolean IsFootIKEnabled(::System::Int32 startNodeID, ::System::Int32 endNodeID)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + NPCCROWD_AI_PATHGRAPHCONNECTORNODERUNTIME_ISFOOTIKENABLED_OFFSET))(this, startNodeID, endNodeID);
		}

		::System::Void __base_Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_AI_PATHGRAPHCONNECTORNODERUNTIME___BASE_CLEAR_OFFSET))(this);
		}

		::System::Void __base_Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_AI_PATHGRAPHCONNECTORNODERUNTIME___BASE_INIT_OFFSET))(this);
		}
	};
}
