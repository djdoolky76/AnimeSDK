#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ADEB0D3F4D4A1769.h"
#include "unitysdk/UnityEngine/AI/NavMeshQueryFilter.h"
#include "unitysdk/UnityEngine/AI/OffMeshLinkData.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/AI/NavmeshAgentLOD.h"

namespace System { class Action; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }
namespace UnityEngine::AI { class NavMeshAgent; }
namespace UnityEngine::AI { class NavMeshObstacle; }
namespace UnityEngine::AI { class NavMeshPath; }

#define MIHOYO_HYG_AI_NATIVENAVMESHAGENT_CALCREMAININGDISTANCE_OFFSET UNITYSDK_OFFSET(0xCEEAE90)
#define MIHOYO_HYG_AI_NATIVENAVMESHAGENT_CALCULATEPATH_OFFSET UNITYSDK_OFFSET(0xCEE98E0)
#define MIHOYO_HYG_AI_NATIVENAVMESHAGENT_CLEAR_OFFSET UNITYSDK_OFFSET(0xCEE7FB0)
#define MIHOYO_HYG_AI_NATIVENAVMESHAGENT_COPYCURRENTPATHCORNERS_OFFSET UNITYSDK_OFFSET(0xCEE9A20)
#define MIHOYO_HYG_AI_NATIVENAVMESHAGENT_DRAWDEBUGLINE_OFFSET UNITYSDK_OFFSET(0xCEE9F90)
#define MIHOYO_HYG_AI_NATIVENAVMESHAGENT_DRAWDEBUGSPHERE_OFFSET UNITYSDK_OFFSET(0xCEE5AB0)
#define MIHOYO_HYG_AI_NATIVENAVMESHAGENT_DRAWPATHCORNERSDEBUG_OFFSET UNITYSDK_OFFSET(0xCEED4B0)
#define MIHOYO_HYG_AI_NATIVENAVMESHAGENT_FILLCORNERS_OFFSET UNITYSDK_OFFSET(0xCEE6700)
#define MIHOYO_HYG_AI_NATIVENAVMESHAGENT_FILLCURRENTPATHCORNERS_OFFSET UNITYSDK_OFFSET(0xCEE6650)
#define MIHOYO_HYG_AI_NATIVENAVMESHAGENT_FORCESTOP_OFFSET UNITYSDK_OFFSET(0xCEEAB20)
#define MIHOYO_HYG_AI_NATIVENAVMESHAGENT_FORCEUPDATENEXTPOSITION_OFFSET UNITYSDK_OFFSET(0xCEE8D00)
#define MIHOYO_HYG_AI_NATIVENAVMESHAGENT_GETAVERAGEVELOCITY_OFFSET UNITYSDK_OFFSET(0xCEE5730)
#define MIHOYO_HYG_AI_NATIVENAVMESHAGENT_GETCORRECTINITIALDIRECTION_OFFSET UNITYSDK_OFFSET(0xCEEA340)
#define MIHOYO_HYG_AI_NATIVENAVMESHAGENT_GETLASTVELOCITYTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xCEED160)
#define MIHOYO_HYG_AI_NATIVENAVMESHAGENT_GETREMAININGDISTANCE_OFFSET UNITYSDK_OFFSET(0xCEE65B0)
#define MIHOYO_HYG_AI_NATIVENAVMESHAGENT_GET_AGENTTYPEID_OFFSET UNITYSDK_OFFSET(0xCEEDAB0)
#define MIHOYO_HYG_AI_NATIVENAVMESHAGENT_GET_AREAMASK_OFFSET UNITYSDK_OFFSET(0xCEE6C20)
#define MIHOYO_HYG_AI_NATIVENAVMESHAGENT_GET_CURSPEED_OFFSET UNITYSDK_OFFSET(0xCEE9A10)
#define MIHOYO_HYG_AI_NATIVENAVMESHAGENT_GET_DEBUGOWNERCONFIGID_OFFSET UNITYSDK_OFFSET(0xCEEDAF0)
#define MIHOYO_HYG_AI_NATIVENAVMESHAGENT_GET_DEBUGPATHCORNERCOUNT_OFFSET UNITYSDK_OFFSET(0xCEE8BC0)
#define MIHOYO_HYG_AI_NATIVENAVMESHAGENT_GET_DEBUGPATHENDPOINT_OFFSET UNITYSDK_OFFSET(0xCEE9CB0)
#define MIHOYO_HYG_AI_NATIVENAVMESHAGENT_GET_DESTINATION_OFFSET UNITYSDK_OFFSET(0xCEEDB00)
#define MIHOYO_HYG_AI_NATIVENAVMESHAGENT_GET_ISFALLBACKNAVIGATION_OFFSET UNITYSDK_OFFSET(0xCEE5680)
#define MIHOYO_HYG_AI_NATIVENAVMESHAGENT_GET_ISJUMPING_OFFSET UNITYSDK_OFFSET(0xCEEA760)
#define MIHOYO_HYG_AI_NATIVENAVMESHAGENT_GET_ISMOVING_OFFSET UNITYSDK_OFFSET(0xCEEAD20)
#define MIHOYO_HYG_AI_NATIVENAVMESHAGENT_GET_ISNAVMESHBUSY_OFFSET UNITYSDK_OFFSET(0xCEE89B0)
#define MIHOYO_HYG_AI_NATIVENAVMESHAGENT_GET_ISONNAVMESH_OFFSET UNITYSDK_OFFSET(0xCEEDA20)
#define MIHOYO_HYG_AI_NATIVENAVMESHAGENT_GET_ISPATHPARTIAL_OFFSET UNITYSDK_OFFSET(0xCEEAD30)
#define MIHOYO_HYG_AI_NATIVENAVMESHAGENT_GET_ISPAUSING_OFFSET UNITYSDK_OFFSET(0xCEEA330)
#define MIHOYO_HYG_AI_NATIVENAVMESHAGENT_GET_NAVMESHQUERYFILTER_OFFSET UNITYSDK_OFFSET(0xCEEE3F0)
#define MIHOYO_HYG_AI_NATIVENAVMESHAGENT_GET_PATHPENDING_OFFSET UNITYSDK_OFFSET(0xCEED990)
#define MIHOYO_HYG_AI_NATIVENAVMESHAGENT_GET_RADIUS_OFFSET UNITYSDK_OFFSET(0xCEE5720)
#define MIHOYO_HYG_AI_NATIVENAVMESHAGENT_GET_REMAININGDISTANCE_OFFSET UNITYSDK_OFFSET(0xCEEAE80)
#define MIHOYO_HYG_AI_NATIVENAVMESHAGENT_GET_SPEED_OFFSET UNITYSDK_OFFSET(0xCEE8A20)
#define MIHOYO_HYG_AI_NATIVENAVMESHAGENT_GET_TARGETPOSITION_OFFSET UNITYSDK_OFFSET(0xCEE5BB0)
#define MIHOYO_HYG_AI_NATIVENAVMESHAGENT_INIT_OFFSET UNITYSDK_OFFSET(0xCEE8F50)
#define MIHOYO_HYG_AI_NATIVENAVMESHAGENT_INTERNALSETDESTINATION_OFFSET UNITYSDK_OFFSET(0xCEE5940)
#define MIHOYO_HYG_AI_NATIVENAVMESHAGENT_ISDESTINATIONTRUSTED_OFFSET UNITYSDK_OFFSET(0xCEED5D0)
#define MIHOYO_HYG_AI_NATIVENAVMESHAGENT_JUMPFINISHED_OFFSET UNITYSDK_OFFSET(0xCEE6C30)
#define MIHOYO_HYG_AI_NATIVENAVMESHAGENT_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xCEED800)
#define MIHOYO_HYG_AI_NATIVENAVMESHAGENT_MIDTICK_OFFSET UNITYSDK_OFFSET(0xCEEA770)
#define MIHOYO_HYG_AI_NATIVENAVMESHAGENT_ONAILODTYPECHANGED_OFFSET UNITYSDK_OFFSET(0xCEE82A0)
#define MIHOYO_HYG_AI_NATIVENAVMESHAGENT_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xCEE6B80)
#define MIHOYO_HYG_AI_NATIVENAVMESHAGENT_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xCEEDF50)
#define MIHOYO_HYG_AI_NATIVENAVMESHAGENT_ONENABLE_OFFSET UNITYSDK_OFFSET(0xCEEDE90)
#define MIHOYO_HYG_AI_NATIVENAVMESHAGENT_PAUSE_OFFSET UNITYSDK_OFFSET(0xCEE8340)
#define MIHOYO_HYG_AI_NATIVENAVMESHAGENT_POSTTICK_OFFSET UNITYSDK_OFFSET(0xCEEB530)
#define MIHOYO_HYG_AI_NATIVENAVMESHAGENT_PREFILLVELOCITYHISTORY_OFFSET UNITYSDK_OFFSET(0xCEEA060)
#define MIHOYO_HYG_AI_NATIVENAVMESHAGENT_PRETICK_OFFSET UNITYSDK_OFFSET(0xCEE7AE0)
#define MIHOYO_HYG_AI_NATIVENAVMESHAGENT_PULLTONAVMESH_OFFSET UNITYSDK_OFFSET(0xCEEDC10)
#define MIHOYO_HYG_AI_NATIVENAVMESHAGENT_RECALCULATEPATH_OFFSET UNITYSDK_OFFSET(0xCEE7230)
#define MIHOYO_HYG_AI_NATIVENAVMESHAGENT_REPATHAFTERRESET_OFFSET UNITYSDK_OFFSET(0xCEEABD0)
#define MIHOYO_HYG_AI_NATIVENAVMESHAGENT_RESETPARTIALRETRYSTATE_OFFSET UNITYSDK_OFFSET(0xCEE6860)
#define MIHOYO_HYG_AI_NATIVENAVMESHAGENT_RESUME_OFFSET UNITYSDK_OFFSET(0xCEEA280)
#define MIHOYO_HYG_AI_NATIVENAVMESHAGENT_SETAILODTYPE_OFFSET UNITYSDK_OFFSET(0xCEE8850)
#define MIHOYO_HYG_AI_NATIVENAVMESHAGENT_SETCARVINGACTIVE_OFFSET UNITYSDK_OFFSET(0xCEE6A30)
#define MIHOYO_HYG_AI_NATIVENAVMESHAGENT_SETDESTINATION_OFFSET UNITYSDK_OFFSET(0xCEEE120)
#define MIHOYO_HYG_AI_NATIVENAVMESHAGENT_SET_AGENTTYPEID_OFFSET UNITYSDK_OFFSET(0xCEEDB50)
#define MIHOYO_HYG_AI_NATIVENAVMESHAGENT_SET_AREAMASK_OFFSET UNITYSDK_OFFSET(0xCEEE060)
#define MIHOYO_HYG_AI_NATIVENAVMESHAGENT_SET_DEBUGOWNERCONFIGID_OFFSET UNITYSDK_OFFSET(0xCEE5D60)
#define MIHOYO_HYG_AI_NATIVENAVMESHAGENT_SET_RADIUS_OFFSET UNITYSDK_OFFSET(0xCEE5690)
#define MIHOYO_HYG_AI_NATIVENAVMESHAGENT_SET_SPEED_OFFSET UNITYSDK_OFFSET(0xCEEDAC0)
#define MIHOYO_HYG_AI_NATIVENAVMESHAGENT_STOPINTERNAL_OFFSET UNITYSDK_OFFSET(0xCEE7E00)
#define MIHOYO_HYG_AI_NATIVENAVMESHAGENT_STRICTFORCESTOP_OFFSET UNITYSDK_OFFSET(0xCEE8A30)
#define MIHOYO_HYG_AI_NATIVENAVMESHAGENT_SYNCCURRENTPATH_OFFSET UNITYSDK_OFFSET(0xCEE9BA0)
#define MIHOYO_HYG_AI_NATIVENAVMESHAGENT_TICK_OFFSET UNITYSDK_OFFSET(0xCEEB220)
#define MIHOYO_HYG_AI_NATIVENAVMESHAGENT_TRYBEGINOFFMESHLINKTRAVERSAL_OFFSET UNITYSDK_OFFSET(0xCEEB310)
#define MIHOYO_HYG_AI_NATIVENAVMESHAGENT_TRYCONSUMEREPATHNOTIFY_OFFSET UNITYSDK_OFFSET(0xCEE5BD0)
#define MIHOYO_HYG_AI_NATIVENAVMESHAGENT_TRYGETPATHADVANCEANDLOOKAHEAD_OFFSET UNITYSDK_OFFSET(0xCEE73A0)
#define MIHOYO_HYG_AI_NATIVENAVMESHAGENT_TRYRESTOREAGENTTYPE_OFFSET UNITYSDK_OFFSET(0xCEE86E0)
#define MIHOYO_HYG_AI_NATIVENAVMESHAGENT_TRYRETRYFULLPATH_OFFSET UNITYSDK_OFFSET(0xCEE5D70)
#define MIHOYO_HYG_AI_NATIVENAVMESHAGENT_UPDATEAVERAGEVELOCITY_OFFSET UNITYSDK_OFFSET(0xCEED230)
#define MIHOYO_HYG_AI_NATIVENAVMESHAGENT_UPDATENEXTPOSITION_OFFSET UNITYSDK_OFFSET(0xCEE8E00)
#define MIHOYO_HYG_AI_NATIVENAVMESHAGENT_WAITPATHRESULT_OFFSET UNITYSDK_OFFSET(0xCEE9EA0)
#define MIHOYO_HYG_AI_NATIVENAVMESHAGENT_WARP_OFFSET UNITYSDK_OFFSET(0xCEE9660)
#define MIHOYO_HYG_AI_NATIVENAVMESHAGENT__CCTOR_OFFSET UNITYSDK_OFFSET(0xCEE5B80)
#define MIHOYO_HYG_AI_NATIVENAVMESHAGENT__CTOR_OFFSET UNITYSDK_OFFSET(0xCEEAD40)
#define MIHOYO_HYG_AI_NATIVENAVMESHAGENT__WAITPATHRESULT_B__124_0_OFFSET UNITYSDK_OFFSET(0xCEE5D40)

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int NativeNavmeshAgent_TypeDefinitionIndex = 16724;

	class NativeNavmeshAgent : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::UnityEngine::Color* StaticGet_DebugPathStartColor()
		{
			return (::UnityEngine::Color*)Il2CppClass::FromTypeDefinitionIndex(NativeNavmeshAgent_TypeDefinitionIndex)->GetStaticField(0x8F74, 1);
		}
		static ::UnityEngine::Color* StaticGet_DebugPathEndColor()
		{
			return (::UnityEngine::Color*)Il2CppClass::FromTypeDefinitionIndex(NativeNavmeshAgent_TypeDefinitionIndex)->GetStaticField(0x8F84, 1);
		}
		static ::UnityEngine::Color* StaticGet_DebugPathCornerColor()
		{
			return (::UnityEngine::Color*)Il2CppClass::FromTypeDefinitionIndex(NativeNavmeshAgent_TypeDefinitionIndex)->GetStaticField(0x8F94, 1);
		}
		// static const ::System::Single DestinationQueryRangeScale; // 0x0
		// static const ::System::Single DestinationTrustTolerance; // 0x0
		// static const ::System::Single CarvingTimeToStationary; // 0x0
		// static const ::System::Single CarvingMoveThreshold; // 0x0
		// static const ::System::Single VelocityHistoryInterval; // 0x0
		// static const ::System::Int32 PartialRetryFrameInterval = 0xA; // 0x0
		// static const ::System::Single PartialRetryMaxDistance; // 0x0
		// static const ::System::Single MaxWaitNavMeshBusyTime; // 0x0
		// static const ::System::Single DebugPathCornerRadius; // 0x0
		// static const ::System::Int32 kPathAdvanceMaxSegments = 0x4; // 0x0
		::miHoYo::HYG::AI::NavmeshAgentLOD _currentNavmeshAgentLOD; // 0x20
		::System::Int32 _agentTypeID; // 0x24
		::System::Int32 _areaMask; // 0x28
		::System::Int32 recalculatePathRate; // 0x2C
		::System::Collections::Generic::List_1<::UnityEngine::Vector3>* navMeshPathCorners; // 0x30
		::System::Single _speed; // 0x38
		::System::Single _curSpeed; // 0x3C
		::System::Single Acceleration; // 0x40
		::System::Single Deceleration; // 0x44
		::System::Single SlowDownDistance; // 0x48
		::System::Single StoppingDistance; // 0x4C
		::System::Boolean UpdatePosition; // 0x50
		::System::Boolean UpdateRotation; // 0x51
		::System::Byte _padding0[0x2];
		::System::Single AngularSpeed; // 0x54
		::System::Single pendingCoastMaxTime; // 0x58
		::System::Single _actualSpeed; // 0x5C
		::System::Boolean _isSlowingDown; // 0x60
		::System::Boolean _isMoving; // 0x61
		::System::Boolean _isPausing; // 0x62
		::System::Byte _padding1[0x5];
		::UnityEngine::AI::NavMeshAgent* navMeshAgent; // 0x68
		::UnityEngine::AI::NavMeshObstacle* navMeshObstacle; // 0x70
		::System::Boolean enableObstacleAvoidance; // 0x78
		::System::Byte _padding2[0x3];
		::System::Int32 index; // 0x7C
		::System::Single _radius; // 0x80
		::System::Single height; // 0x84
		::System::Boolean useRvoVelocityDirectly; // 0x88
		::System::Byte _padding3[0x3];
		::System::Single closeToDestinationThreshold; // 0x8C
		::System::Single minAvoidSpeedFactor; // 0x90
		::System::Single turnBrakeStartAngle; // 0x94
		::System::Single minTurnSpeedFactor; // 0x98
		::System::Single flipFilterAngle; // 0x9C
		::System::Single flipFilterTurnRate; // 0xA0
		::System::Int32 flipConfirmFrames; // 0xA4
		::System::Int32 avoidancePriorityMin; // 0xA8
		::System::Int32 avoidancePriorityMax; // 0xAC
		::System::Boolean _isAgentAvoiding; // 0xB0
		::System::Byte _padding4[0x7];
		::System::Action_2<::UnityEngine::Vector3, ::UnityEngine::Vector3>* OnMove; // 0xB8
		::UnityEngine::AI::NavMeshPath* _navMeshPath; // 0xC0
		::UnityEngine::Vector3 _initialDirection; // 0xC8
		::System::Byte _padding5[0x4];
		::UnityEngine::AI::NavMeshQueryFilter _navMeshQueryFilter; // 0xD8
		::UnityEngine::Vector3 _targetPosition; // 0xE8
		::UnityEngine::Vector3 _requestedPosition; // 0xF4
		::System::Collections::Generic::Queue_1<::ADEB0D3F4D4A1769>* _velocityHistoryQueue; // 0x100
		::UnityEngine::Vector3 _averageVelocity; // 0x108
		::UnityEngine::Vector3 _velocity; // 0x114
		::System::Boolean _isInit; // 0x120
		::System::Boolean _isDestinationOccupied; // 0x121
		::System::Boolean _isFallbackNavigation; // 0x122
		::System::Byte _padding6[0x5];
		::Il2CppArray<::UnityEngine::Vector3>* _cornersBuffer; // 0x128
		::System::Action_1<::System::Boolean>* _onStop; // 0x130
		::System::Action* _onSlowDown; // 0x138
		::System::Action_1<::UnityEngine::AI::OffMeshLinkData>* _onTravelOffMeshLink; // 0x140
		::System::Int32 _coroutineSetDestination; // 0x148
		::System::Byte _padding7[0x4];
		::System::UInt64 _agentGuid; // 0x150
		::System::UInt32 _DebugOwnerConfigId_k__BackingField; // 0x158
		::UnityEngine::Vector3 _smoothedDirection; // 0x15C
		::System::Int32 _largeDevFrames; // 0x168
		::System::Single _pathPendingTime; // 0x16C
		::UnityEngine::Vector3 _lastOutVelocity; // 0x170
		::UnityEngine::Vector3 _lastFaceDir; // 0x17C
		::System::Single _moveStartTime; // 0x188
		::System::Boolean _isJumping; // 0x18C
		::System::Byte _padding8[0x3];
		::UnityEngine::AI::OffMeshLinkData _activeOffMeshLinkData; // 0x190
		::System::Boolean _hasActiveOffMeshLinkData; // 0x1B8
		::System::Boolean _isPathPartial; // 0x1B9
		::System::Boolean _repathNotifyPending; // 0x1BA
		::System::Boolean _repathNotifyAfterReset; // 0x1BB
		::UnityEngine::Vector3 _originalTargetPosition; // 0x1BC
		::System::Single _totalPathDistance; // 0x1C8
		::System::Single _traveledDistance; // 0x1CC
		::System::Int32 _partialRetryCount; // 0x1D0
		::System::Int32 _lastRetryFrame; // 0x1D4
		::UnityEngine::Vector3 _lastRetryPosition; // 0x1D8
		::System::Byte _padding9[0x4];
		::UnityEngine::AI::NavMeshPath* _partialRetryPath; // 0x1E8
		::UnityEngine::AI::NavMeshPath* _syncFallbackPath; // 0x1F0
		::Il2CppArray<::UnityEngine::Vector3>* _remainCornersBuffer; // 0x1F8

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NATIVENAVMESHAGENT__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NATIVENAVMESHAGENT__CTOR_OFFSET))(this);
		}

		::System::Boolean get_IsFallbackNavigation()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NATIVENAVMESHAGENT_GET_ISFALLBACKNAVIGATION_OFFSET))(this);
		}

		::System::Void set_Radius(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NATIVENAVMESHAGENT_SET_RADIUS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_Radius()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NATIVENAVMESHAGENT_GET_RADIUS_OFFSET))(this);
		}

		::UnityEngine::Vector3 GetAverageVelocity()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NATIVENAVMESHAGENT_GETAVERAGEVELOCITY_OFFSET))(this);
		}

		::System::Collections::IEnumerator* InternalSetDestination(::UnityEngine::Vector3 AF78CCBDE604A425, ::System::Action_1<::System::Boolean>* E05128E70B144CF0, ::System::Action_1<::UnityEngine::AI::NavMeshPath*>* E524E9208E2A27B1, ::System::Action* F88B2A835ABBD108, ::System::Action_1<::UnityEngine::AI::OffMeshLinkData>* E6F19B8306922C73)
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID, ::UnityEngine::Vector3, ::System::Action_1<::System::Boolean>*, ::System::Action_1<::UnityEngine::AI::NavMeshPath*>*, ::System::Action*, ::System::Action_1<::UnityEngine::AI::OffMeshLinkData>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NATIVENAVMESHAGENT_INTERNALSETDESTINATION_OFFSET))(this, AF78CCBDE604A425, E05128E70B144CF0, E524E9208E2A27B1, F88B2A835ABBD108, E6F19B8306922C73);
		}

		static ::System::Void DrawDebugSphere(::UnityEngine::Vector3 FDA3051A4860F5DD, ::System::Single AD4685B9D31C01D3, ::UnityEngine::Color E82EDB15B6C516A7)
		{
			return ((::System::Void(*)(::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NATIVENAVMESHAGENT_DRAWDEBUGSPHERE_OFFSET))(FDA3051A4860F5DD, AD4685B9D31C01D3, E82EDB15B6C516A7);
		}

		::UnityEngine::Vector3 get_targetPosition()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NATIVENAVMESHAGENT_GET_TARGETPOSITION_OFFSET))(this);
		}

		::System::Boolean TryConsumeRepathNotify(::System::Boolean& FA4EECAF94C47581)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NATIVENAVMESHAGENT_TRYCONSUMEREPATHNOTIFY_OFFSET))(this, FA4EECAF94C47581);
		}

		::System::Boolean _WaitPathResult_b__124_0()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NATIVENAVMESHAGENT__WAITPATHRESULT_B__124_0_OFFSET))(this);
		}

		::System::Void set_DebugOwnerConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NATIVENAVMESHAGENT_SET_DEBUGOWNERCONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void TryRetryFullPath()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NATIVENAVMESHAGENT_TRYRETRYFULLPATH_OFFSET))(this);
		}

		::System::Void SetCarvingActive(::System::Boolean A28AE8E25EF04884)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NATIVENAVMESHAGENT_SETCARVINGACTIVE_OFFSET))(this, A28AE8E25EF04884);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NATIVENAVMESHAGENT_ONDESTROY_OFFSET))(this);
		}

		::System::Int32 get_areaMask()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NATIVENAVMESHAGENT_GET_AREAMASK_OFFSET))(this);
		}

		::System::Void JumpFinished(::System::Boolean B43ACA30C7AD4716)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NATIVENAVMESHAGENT_JUMPFINISHED_OFFSET))(this, B43ACA30C7AD4716);
		}

		::System::Boolean TryGetPathAdvanceAndLookAhead(::UnityEngine::Vector3 A6DE416768CE848A, ::System::Single A1201F449943CDAB, ::System::Single AF23EAE5704C2A94, ::UnityEngine::Vector3& E31D7B77C2E4D63C, ::UnityEngine::Vector3& B06E4B264785A9B6)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NATIVENAVMESHAGENT_TRYGETPATHADVANCEANDLOOKAHEAD_OFFSET))(this, A6DE416768CE848A, A1201F449943CDAB, AF23EAE5704C2A94, E31D7B77C2E4D63C, B06E4B264785A9B6);
		}

		::System::Void PreTick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NATIVENAVMESHAGENT_PRETICK_OFFSET))(this);
		}

		::System::Void StopInternal(::System::Boolean F0A3CF8E1643B813)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NATIVENAVMESHAGENT_STOPINTERNAL_OFFSET))(this, F0A3CF8E1643B813);
		}

		::System::Void OnAILodTypeChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NATIVENAVMESHAGENT_ONAILODTYPECHANGED_OFFSET))(this);
		}

		::System::Void Pause()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NATIVENAVMESHAGENT_PAUSE_OFFSET))(this);
		}

		::System::Boolean TryRestoreAgentType()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NATIVENAVMESHAGENT_TRYRESTOREAGENTTYPE_OFFSET))(this);
		}

		::System::Void SetAILODType(::miHoYo::HYG::AI::NavmeshAgentLOD F001312809ED3B48)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::AI::NavmeshAgentLOD))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NATIVENAVMESHAGENT_SETAILODTYPE_OFFSET))(this, F001312809ED3B48);
		}

		static ::System::Boolean get_IsNavMeshBusy()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NATIVENAVMESHAGENT_GET_ISNAVMESHBUSY_OFFSET))();
		}

		::System::Single get_Speed()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NATIVENAVMESHAGENT_GET_SPEED_OFFSET))(this);
		}

		::System::Void StrictForceStop()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NATIVENAVMESHAGENT_STRICTFORCESTOP_OFFSET))(this);
		}

		::System::Int32 get_DebugPathCornerCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NATIVENAVMESHAGENT_GET_DEBUGPATHCORNERCOUNT_OFFSET))(this);
		}

		::System::Void ForceUpdateNextPosition()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NATIVENAVMESHAGENT_FORCEUPDATENEXTPOSITION_OFFSET))(this);
		}

		::System::Void Init(::System::UInt64 FACD45542242DFC4, ::System::Boolean A23B3D007A2AEFF2)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NATIVENAVMESHAGENT_INIT_OFFSET))(this, FACD45542242DFC4, A23B3D007A2AEFF2);
		}

		::System::Boolean CalculatePath(::UnityEngine::Vector3 E98DF407115C18BB, ::UnityEngine::AI::NavMeshPath* AE2C1CB9646FBFF1)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::AI::NavMeshPath*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NATIVENAVMESHAGENT_CALCULATEPATH_OFFSET))(this, E98DF407115C18BB, AE2C1CB9646FBFF1);
		}

		::System::Single get_CurSpeed()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NATIVENAVMESHAGENT_GET_CURSPEED_OFFSET))(this);
		}

		::System::Int32 CopyCurrentPathCorners(::Il2CppArray<::UnityEngine::Vector3>* BB05D173188559F3)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NATIVENAVMESHAGENT_COPYCURRENTPATHCORNERS_OFFSET))(this, BB05D173188559F3);
		}

		::UnityEngine::Vector3 get_DebugPathEndPoint()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NATIVENAVMESHAGENT_GET_DEBUGPATHENDPOINT_OFFSET))(this);
		}

		::System::Collections::IEnumerator* WaitPathResult()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NATIVENAVMESHAGENT_WAITPATHRESULT_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NATIVENAVMESHAGENT_CLEAR_OFFSET))(this);
		}

		static ::System::Void DrawDebugLine(::UnityEngine::Vector3 F4191CE07968336A, ::UnityEngine::Vector3 F057CEE851D2D769, ::UnityEngine::Color E82EDB15B6C516A7)
		{
			return ((::System::Void(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NATIVENAVMESHAGENT_DRAWDEBUGLINE_OFFSET))(F4191CE07968336A, F057CEE851D2D769, E82EDB15B6C516A7);
		}

		::System::Int32 FillCurrentPathCorners()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NATIVENAVMESHAGENT_FILLCURRENTPATHCORNERS_OFFSET))(this);
		}

		::System::Void PreFillVelocityHistory(::UnityEngine::Vector3 B86F8CD5D3F017DF)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NATIVENAVMESHAGENT_PREFILLVELOCITYHISTORY_OFFSET))(this, B86F8CD5D3F017DF);
		}

		::System::Void Resume()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NATIVENAVMESHAGENT_RESUME_OFFSET))(this);
		}

		::System::Boolean get_IsPausing()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NATIVENAVMESHAGENT_GET_ISPAUSING_OFFSET))(this);
		}

		::UnityEngine::Vector3 GetCorrectInitialDirection()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NATIVENAVMESHAGENT_GETCORRECTINITIALDIRECTION_OFFSET))(this);
		}

		::System::Void ResetPartialRetryState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NATIVENAVMESHAGENT_RESETPARTIALRETRYSTATE_OFFSET))(this);
		}

		::System::Boolean get_IsJumping()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NATIVENAVMESHAGENT_GET_ISJUMPING_OFFSET))(this);
		}

		::System::Void MidTick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NATIVENAVMESHAGENT_MIDTICK_OFFSET))(this);
		}

		::System::Void ForceStop(::System::Boolean F0A3CF8E1643B813)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NATIVENAVMESHAGENT_FORCESTOP_OFFSET))(this, F0A3CF8E1643B813);
		}

		::System::Void RepathAfterReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NATIVENAVMESHAGENT_REPATHAFTERRESET_OFFSET))(this);
		}

		::System::Boolean get_IsMoving()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NATIVENAVMESHAGENT_GET_ISMOVING_OFFSET))(this);
		}

		::System::Boolean get_IsPathPartial()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NATIVENAVMESHAGENT_GET_ISPATHPARTIAL_OFFSET))(this);
		}

		::System::Boolean ReCalculatePath()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NATIVENAVMESHAGENT_RECALCULATEPATH_OFFSET))(this);
		}

		::System::Single get_RemainingDistance()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NATIVENAVMESHAGENT_GET_REMAININGDISTANCE_OFFSET))(this);
		}

		::System::Void Tick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NATIVENAVMESHAGENT_TICK_OFFSET))(this);
		}

		::System::Single GetLastVelocityTimestamp()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NATIVENAVMESHAGENT_GETLASTVELOCITYTIMESTAMP_OFFSET))(this);
		}

		::System::Void UpdateAverageVelocity()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NATIVENAVMESHAGENT_UPDATEAVERAGEVELOCITY_OFFSET))(this);
		}

		::System::Void DrawPathCornersDebug()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NATIVENAVMESHAGENT_DRAWPATHCORNERSDEBUG_OFFSET))(this);
		}

		::System::Boolean IsDestinationTrusted()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NATIVENAVMESHAGENT_ISDESTINATIONTRUSTED_OFFSET))(this);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NATIVENAVMESHAGENT_LATEUPDATE_OFFSET))(this);
		}

		::System::Boolean get_PathPending()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NATIVENAVMESHAGENT_GET_PATHPENDING_OFFSET))(this);
		}

		::System::Void UpdateNextPosition(::UnityEngine::Vector3 E9B0D312D0999C8E)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NATIVENAVMESHAGENT_UPDATENEXTPOSITION_OFFSET))(this, E9B0D312D0999C8E);
		}

		::System::Boolean get_isOnNavMesh()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NATIVENAVMESHAGENT_GET_ISONNAVMESH_OFFSET))(this);
		}

		::System::Void SyncCurrentPath()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NATIVENAVMESHAGENT_SYNCCURRENTPATH_OFFSET))(this);
		}

		::System::Void Warp(::UnityEngine::Vector3 E9B0D312D0999C8E)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NATIVENAVMESHAGENT_WARP_OFFSET))(this, E9B0D312D0999C8E);
		}

		::System::Int32 get_agentTypeID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NATIVENAVMESHAGENT_GET_AGENTTYPEID_OFFSET))(this);
		}

		::System::Boolean TryBeginOffMeshLinkTraversal()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NATIVENAVMESHAGENT_TRYBEGINOFFMESHLINKTRAVERSAL_OFFSET))(this);
		}

		::System::Void set_Speed(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NATIVENAVMESHAGENT_SET_SPEED_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_DebugOwnerConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NATIVENAVMESHAGENT_GET_DEBUGOWNERCONFIGID_OFFSET))(this);
		}

		::UnityEngine::Vector3 get_Destination()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NATIVENAVMESHAGENT_GET_DESTINATION_OFFSET))(this);
		}

		::System::Single CalcRemainingDistance()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NATIVENAVMESHAGENT_CALCREMAININGDISTANCE_OFFSET))(this);
		}

		::System::Void set_agentTypeID(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NATIVENAVMESHAGENT_SET_AGENTTYPEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single GetRemainingDistance()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NATIVENAVMESHAGENT_GETREMAININGDISTANCE_OFFSET))(this);
		}

		::System::Void PostTick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NATIVENAVMESHAGENT_POSTTICK_OFFSET))(this);
		}

		::System::Void PullToNavmesh()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NATIVENAVMESHAGENT_PULLTONAVMESH_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NATIVENAVMESHAGENT_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NATIVENAVMESHAGENT_ONDISABLE_OFFSET))(this);
		}

		::System::Int32 FillCorners(::UnityEngine::AI::NavMeshPath* F3750C4E81B54C2E)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::AI::NavMeshPath*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NATIVENAVMESHAGENT_FILLCORNERS_OFFSET))(this, F3750C4E81B54C2E);
		}

		::System::Void set_areaMask(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NATIVENAVMESHAGENT_SET_AREAMASK_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SetDestination(::UnityEngine::Vector3 AF78CCBDE604A425, ::System::Action_1<::System::Boolean>* E05128E70B144CF0, ::System::Action_1<::UnityEngine::AI::NavMeshPath*>* E524E9208E2A27B1, ::System::Action* F88B2A835ABBD108, ::System::Action_1<::UnityEngine::AI::OffMeshLinkData>* E6F19B8306922C73)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::System::Action_1<::System::Boolean>*, ::System::Action_1<::UnityEngine::AI::NavMeshPath*>*, ::System::Action*, ::System::Action_1<::UnityEngine::AI::OffMeshLinkData>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NATIVENAVMESHAGENT_SETDESTINATION_OFFSET))(this, AF78CCBDE604A425, E05128E70B144CF0, E524E9208E2A27B1, F88B2A835ABBD108, E6F19B8306922C73);
		}

		::UnityEngine::AI::NavMeshQueryFilter get_navMeshQueryFilter()
		{
			return ((::UnityEngine::AI::NavMeshQueryFilter(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NATIVENAVMESHAGENT_GET_NAVMESHQUERYFILTER_OFFSET))(this);
		}
	};
}
