#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NPCCrowd/AI/PathGraphNodeRuntime.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/System/ValueTuple_3.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace NPCCrowd::AI { class PathGraphSplineConfig; }
namespace NPCCrowd::AI { class PathGraphSplineNodeRuntime_BlockState; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NPCCROWD_AI_PATHGRAPHSPLINENODERUNTIME_CLEAR_OFFSET UNITYSDK_OFFSET(0x1209AA00)
#define NPCCROWD_AI_PATHGRAPHSPLINENODERUNTIME_GETAFTERVERTICALSEGMENT_OFFSET UNITYSDK_OFFSET(0x1209C900)
#define NPCCROWD_AI_PATHGRAPHSPLINENODERUNTIME_GETCONTROLPOINTPOS_OFFSET UNITYSDK_OFFSET(0x1209BA40)
#define NPCCROWD_AI_PATHGRAPHSPLINENODERUNTIME_GETDIRECTIONBYPOSITION_OFFSET UNITYSDK_OFFSET(0x1209CD20)
#define NPCCROWD_AI_PATHGRAPHSPLINENODERUNTIME_GETLANECENTEROFFSET_OFFSET UNITYSDK_OFFSET(0x1209B7E0)
#define NPCCROWD_AI_PATHGRAPHSPLINENODERUNTIME_GETLANEPOSITION_1_OFFSET UNITYSDK_OFFSET(0x1209B4C0)
#define NPCCROWD_AI_PATHGRAPHSPLINENODERUNTIME_GETLANEPOSITION_OFFSET UNITYSDK_OFFSET(0x1209B3A0)
#define NPCCROWD_AI_PATHGRAPHSPLINENODERUNTIME_GETMAXCOUNT_OFFSET UNITYSDK_OFFSET(0x1209AA50)
#define NPCCROWD_AI_PATHGRAPHSPLINENODERUNTIME_GETMAXLANEINNEROFFSET_OFFSET UNITYSDK_OFFSET(0x1209B270)
#define NPCCROWD_AI_PATHGRAPHSPLINENODERUNTIME_GETNEXTCONNECTORNODEID_OFFSET UNITYSDK_OFFSET(0x1209AD10)
#define NPCCROWD_AI_PATHGRAPHSPLINENODERUNTIME_GETOTHERINVERSELANE_OFFSET UNITYSDK_OFFSET(0x1209D5B0)
#define NPCCROWD_AI_PATHGRAPHSPLINENODERUNTIME_GETPATHDESIREDSPEED_OFFSET UNITYSDK_OFFSET(0x1209A880)
#define NPCCROWD_AI_PATHGRAPHSPLINENODERUNTIME_GETPATHDISTANCEBYPOINTINDEX_OFFSET UNITYSDK_OFFSET(0x1209D380)
#define NPCCROWD_AI_PATHGRAPHSPLINENODERUNTIME_GETPOINTROTATION_1_OFFSET UNITYSDK_OFFSET(0x1209BDC0)
#define NPCCROWD_AI_PATHGRAPHSPLINENODERUNTIME_GETPOINTROTATION_OFFSET UNITYSDK_OFFSET(0x1209BC00)
#define NPCCROWD_AI_PATHGRAPHSPLINENODERUNTIME_GETPOINTSLOPETYPE_OFFSET UNITYSDK_OFFSET(0x1209C790)
#define NPCCROWD_AI_PATHGRAPHSPLINENODERUNTIME_GETPOINTSTAIRTRANSITIONDISTANCE_OFFSET UNITYSDK_OFFSET(0x1209C4A0)
#define NPCCROWD_AI_PATHGRAPHSPLINENODERUNTIME_GETPOINTSTAIRTYPE_OFFSET UNITYSDK_OFFSET(0x1209C120)
#define NPCCROWD_AI_PATHGRAPHSPLINENODERUNTIME_GETPOINTUPAXIS_OFFSET UNITYSDK_OFFSET(0x1209BFC0)
#define NPCCROWD_AI_PATHGRAPHSPLINENODERUNTIME_GETRANDOMLANEINDEX_OFFSET UNITYSDK_OFFSET(0x1209ADE0)
#define NPCCROWD_AI_PATHGRAPHSPLINENODERUNTIME_GETRANDOMLANEINNEROFFSET2D_OFFSET UNITYSDK_OFFSET(0x1209B110)
#define NPCCROWD_AI_PATHGRAPHSPLINENODERUNTIME_GETRANDOMLANEINNEROFFSET_OFFSET UNITYSDK_OFFSET(0x1209AF30)
#define NPCCROWD_AI_PATHGRAPHSPLINENODERUNTIME_GETSLOPEANGLECOSINE_OFFSET UNITYSDK_OFFSET(0x1209CAD0)
#define NPCCROWD_AI_PATHGRAPHSPLINENODERUNTIME_GETTANGENT_1_OFFSET UNITYSDK_OFFSET(0x1209D190)
#define NPCCROWD_AI_PATHGRAPHSPLINENODERUNTIME_GETTANGENT_OFFSET UNITYSDK_OFFSET(0x1209CED0)
#define NPCCROWD_AI_PATHGRAPHSPLINENODERUNTIME_GETVERTICALDIRECTION_OFFSET UNITYSDK_OFFSET(0x1209C2C0)
#define NPCCROWD_AI_PATHGRAPHSPLINENODERUNTIME_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0x1209A020)
#define NPCCROWD_AI_PATHGRAPHSPLINENODERUNTIME_GET_CONTROLPOINTCOUNT_OFFSET UNITYSDK_OFFSET(0x1209A950)
#define NPCCROWD_AI_PATHGRAPHSPLINENODERUNTIME_GET_HEURISTICPOSITION_OFFSET UNITYSDK_OFFSET(0x1209AB90)
#define NPCCROWD_AI_PATHGRAPHSPLINENODERUNTIME_INIT_OFFSET UNITYSDK_OFFSET(0x1209A980)
#define NPCCROWD_AI_PATHGRAPHSPLINENODERUNTIME__CTOR_OFFSET UNITYSDK_OFFSET(0x120999B0)
#define NPCCROWD_AI_PATHGRAPHSPLINENODERUNTIME___BASE_CLEAR_OFFSET UNITYSDK_OFFSET(0x1209DBC0)
#define NPCCROWD_AI_PATHGRAPHSPLINENODERUNTIME___BASE_GET_HEURISTICPOSITION_OFFSET UNITYSDK_OFFSET(0x1209DC00)
#define NPCCROWD_AI_PATHGRAPHSPLINENODERUNTIME___BASE_INIT_OFFSET UNITYSDK_OFFSET(0x1209DC20)

namespace NPCCrowd::AI
{
	inline static constexpr unsigned int PathGraphSplineNodeRuntime_TypeDefinitionIndex = 67339;

	class PathGraphSplineNodeRuntime : public ::NPCCrowd::AI::PathGraphNodeRuntime
	{
	public:
		static ::System::Collections::Generic::List_1<::System::Int32>** StaticGet__inverseLaneCache()
		{
			return (::System::Collections::Generic::List_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(PathGraphSplineNodeRuntime_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		::NPCCrowd::AI::PathGraphSplineNodeRuntime_BlockState* BlockForward; // 0x20
		::NPCCrowd::AI::PathGraphSplineNodeRuntime_BlockState* BlockBackward; // 0x28
		::System::Boolean OverrideUpAxis; // 0x30
		::System::Byte _padding0[0x3];
		::System::Int32 overrideMaxCount; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_AI_PATHGRAPHSPLINENODERUNTIME__CTOR_OFFSET))(this);
		}

		::NPCCrowd::AI::PathGraphSplineConfig* get_Config()
		{
			return ((::NPCCrowd::AI::PathGraphSplineConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_AI_PATHGRAPHSPLINENODERUNTIME_GET_CONFIG_OFFSET))(this);
		}

		::System::Single GetPathDesiredSpeed(::System::Single defaultSpeed)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NPCCROWD_AI_PATHGRAPHSPLINENODERUNTIME_GETPATHDESIREDSPEED_OFFSET))(this, defaultSpeed);
		}

		::System::Int32 get_ControlPointCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_AI_PATHGRAPHSPLINENODERUNTIME_GET_CONTROLPOINTCOUNT_OFFSET))(this);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_AI_PATHGRAPHSPLINENODERUNTIME_INIT_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_AI_PATHGRAPHSPLINENODERUNTIME_CLEAR_OFFSET))(this);
		}

		::System::Int32 GetMaxCount(::System::Int32 laneIdx)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NPCCROWD_AI_PATHGRAPHSPLINENODERUNTIME_GETMAXCOUNT_OFFSET))(this, laneIdx);
		}

		::UnityEngine::Vector3 get_HeuristicPosition()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_AI_PATHGRAPHSPLINENODERUNTIME_GET_HEURISTICPOSITION_OFFSET))(this);
		}

		::System::Int32 GetNextConnectorNodeID(::System::Boolean isSameDirection)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NPCCROWD_AI_PATHGRAPHSPLINENODERUNTIME_GETNEXTCONNECTORNODEID_OFFSET))(this, isSameDirection);
		}

		::System::Int32 GetRandomLaneIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_AI_PATHGRAPHSPLINENODERUNTIME_GETRANDOMLANEINDEX_OFFSET))(this);
		}

		::System::Single GetRandomLaneInnerOffset(::System::Int32 laneIndex)
		{
			return ((::System::Single(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NPCCROWD_AI_PATHGRAPHSPLINENODERUNTIME_GETRANDOMLANEINNEROFFSET_OFFSET))(this, laneIndex);
		}

		::System::Int32 GetRandomLaneInnerOffset2D(::System::Int32 laneIndex)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NPCCROWD_AI_PATHGRAPHSPLINENODERUNTIME_GETRANDOMLANEINNEROFFSET2D_OFFSET))(this, laneIndex);
		}

		::System::Single GetMaxLaneInnerOffset(::System::Int32 laneIndex)
		{
			return ((::System::Single(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NPCCROWD_AI_PATHGRAPHSPLINENODERUNTIME_GETMAXLANEINNEROFFSET_OFFSET))(this, laneIndex);
		}

		::UnityEngine::Vector3 GetLanePosition(::System::Int32 pointIndex, ::System::Int32 laneIndex, ::System::Single laneInnerOffset, ::System::Int32 laneInnerOffset2DIdx)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + NPCCROWD_AI_PATHGRAPHSPLINENODERUNTIME_GETLANEPOSITION_OFFSET))(this, pointIndex, laneIndex, laneInnerOffset, laneInnerOffset2DIdx);
		}

		static ::UnityEngine::Vector3 GetLanePosition_1(::NPCCrowd::AI::PathGraphSplineConfig* splineConfig, ::System::Int32 pointIndex, ::System::Int32 laneIndex, ::System::Single laneInnerOffset, ::System::Int32 laneInnerOffset2DIdx)
		{
			return ((::UnityEngine::Vector3(*)(::NPCCrowd::AI::PathGraphSplineConfig*, ::System::Int32, ::System::Int32, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + NPCCROWD_AI_PATHGRAPHSPLINENODERUNTIME_GETLANEPOSITION_1_OFFSET))(splineConfig, pointIndex, laneIndex, laneInnerOffset, laneInnerOffset2DIdx);
		}

		::UnityEngine::Vector3 GetControlPointPos(::System::Int32 pointIndex)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NPCCROWD_AI_PATHGRAPHSPLINENODERUNTIME_GETCONTROLPOINTPOS_OFFSET))(this, pointIndex);
		}

		static ::System::Single GetLaneCenterOffset(::NPCCrowd::AI::PathGraphSplineConfig* splineConfig, ::System::Int32 laneIndex)
		{
			return ((::System::Single(*)(::NPCCrowd::AI::PathGraphSplineConfig*, ::System::Int32))((::PBYTE)hIl2Cpp + NPCCROWD_AI_PATHGRAPHSPLINENODERUNTIME_GETLANECENTEROFFSET_OFFSET))(splineConfig, laneIndex);
		}

		::UnityEngine::Quaternion GetPointRotation(::System::Int32 pointIndex, ::System::Boolean isSameDirection)
		{
			return ((::UnityEngine::Quaternion(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + NPCCROWD_AI_PATHGRAPHSPLINENODERUNTIME_GETPOINTROTATION_OFFSET))(this, pointIndex, isSameDirection);
		}

		::UnityEngine::Quaternion GetPointRotation_1(::System::Int32 pointIndex, ::UnityEngine::Vector3 refPos)
		{
			return ((::UnityEngine::Quaternion(*)(::PVOID, ::System::Int32, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + NPCCROWD_AI_PATHGRAPHSPLINENODERUNTIME_GETPOINTROTATION_1_OFFSET))(this, pointIndex, refPos);
		}

		::UnityEngine::Vector3 GetPointUpAxis(::System::Int32 pointIndex)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NPCCROWD_AI_PATHGRAPHSPLINENODERUNTIME_GETPOINTUPAXIS_OFFSET))(this, pointIndex);
		}

		::System::ValueTuple_3<::System::Int32, ::System::Boolean, ::System::Boolean> GetPointStairType(::System::Boolean onStair, ::System::Boolean onStairTransition, ::System::Int32 pointIndex, ::System::Boolean isForward)
		{
			return ((::System::ValueTuple_3<::System::Int32, ::System::Boolean, ::System::Boolean>(*)(::PVOID, ::System::Boolean, ::System::Boolean, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + NPCCROWD_AI_PATHGRAPHSPLINENODERUNTIME_GETPOINTSTAIRTYPE_OFFSET))(this, onStair, onStairTransition, pointIndex, isForward);
		}

		::System::Single GetPointStairTransitionDistance(::System::Int32 pointIndex, ::System::Boolean isForward)
		{
			return ((::System::Single(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + NPCCROWD_AI_PATHGRAPHSPLINENODERUNTIME_GETPOINTSTAIRTRANSITIONDISTANCE_OFFSET))(this, pointIndex, isForward);
		}

		::System::Int32 GetPointSlopeType(::System::Int32 onSlope, ::System::Int32 pointIndex, ::System::Boolean isForward)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + NPCCROWD_AI_PATHGRAPHSPLINENODERUNTIME_GETPOINTSLOPETYPE_OFFSET))(this, onSlope, pointIndex, isForward);
		}

		::System::Int32 GetVerticalDirection(::System::Int32 pointIndex, ::System::Boolean isForward)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + NPCCROWD_AI_PATHGRAPHSPLINENODERUNTIME_GETVERTICALDIRECTION_OFFSET))(this, pointIndex, isForward);
		}

		::System::Single GetSlopeAngleCosine(::System::Int32 pointIndex, ::System::Boolean isForward)
		{
			return ((::System::Single(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + NPCCROWD_AI_PATHGRAPHSPLINENODERUNTIME_GETSLOPEANGLECOSINE_OFFSET))(this, pointIndex, isForward);
		}

		::System::ValueTuple_2<::System::Int32, ::System::Int32> GetAfterVerticalSegment(::System::Int32 pointIndex, ::System::Boolean isForward)
		{
			return ((::System::ValueTuple_2<::System::Int32, ::System::Int32>(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + NPCCROWD_AI_PATHGRAPHSPLINENODERUNTIME_GETAFTERVERTICALSEGMENT_OFFSET))(this, pointIndex, isForward);
		}

		::System::Int32 GetDirectionByPosition(::UnityEngine::Vector3 position)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + NPCCROWD_AI_PATHGRAPHSPLINENODERUNTIME_GETDIRECTIONBYPOSITION_OFFSET))(this, position);
		}

		::UnityEngine::Vector3 GetTangent(::System::Int32 pointIndex, ::System::Boolean isForward)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + NPCCROWD_AI_PATHGRAPHSPLINENODERUNTIME_GETTANGENT_OFFSET))(this, pointIndex, isForward);
		}

		static ::UnityEngine::Vector3 GetTangent_1(::NPCCrowd::AI::PathGraphSplineConfig* splineConfig, ::System::Int32 pointIndex, ::System::Boolean isForward)
		{
			return ((::UnityEngine::Vector3(*)(::NPCCrowd::AI::PathGraphSplineConfig*, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + NPCCROWD_AI_PATHGRAPHSPLINENODERUNTIME_GETTANGENT_1_OFFSET))(splineConfig, pointIndex, isForward);
		}

		::System::Single GetPathDistanceByPointIndex(::System::Int32 startIndex, ::System::Int32 endIndex)
		{
			return ((::System::Single(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + NPCCROWD_AI_PATHGRAPHSPLINENODERUNTIME_GETPATHDISTANCEBYPOINTINDEX_OFFSET))(this, startIndex, endIndex);
		}

		::System::Boolean GetOtherInverseLane(::System::Int32 laneIdx, ::System::Boolean forward, ::System::Int32& otherLaneIdx, ::System::Boolean ignoreCount)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Boolean, ::System::Int32&, ::System::Boolean))((::PBYTE)hIl2Cpp + NPCCROWD_AI_PATHGRAPHSPLINENODERUNTIME_GETOTHERINVERSELANE_OFFSET))(this, laneIdx, forward, otherLaneIdx, ignoreCount);
		}

		::System::Void __base_Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_AI_PATHGRAPHSPLINENODERUNTIME___BASE_CLEAR_OFFSET))(this);
		}

		::UnityEngine::Vector3 __base_get_HeuristicPosition()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_AI_PATHGRAPHSPLINENODERUNTIME___BASE_GET_HEURISTICPOSITION_OFFSET))(this);
		}

		::System::Void __base_Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_AI_PATHGRAPHSPLINENODERUNTIME___BASE_INIT_OFFSET))(this);
		}
	};
}
