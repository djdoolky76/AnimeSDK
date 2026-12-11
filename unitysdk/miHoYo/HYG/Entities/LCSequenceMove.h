#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/RaycastHit.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/LCSequenceMove_Config.h"
#include "unitysdk/miHoYo/HYG/Entities/LogicComponent.h"
#include "unitysdk/FB606731043CA770.h"

class A31361E991C8D372;
namespace Proto { class SceneEntityHoldMoveRsp; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Collider; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_ENTITIES_LCSEQUENCEMOVE_CANMOVETO_OFFSET UNITYSDK_OFFSET(0xA19A670)
#define MIHOYO_HYG_ENTITIES_LCSEQUENCEMOVE_CANSTARTMOVE_OFFSET UNITYSDK_OFFSET(0xA1992B0)
#define MIHOYO_HYG_ENTITIES_LCSEQUENCEMOVE_CHECKSOUNDSTATE_OFFSET UNITYSDK_OFFSET(0xA19B7A0)
#define MIHOYO_HYG_ENTITIES_LCSEQUENCEMOVE_CLEARSTATESANDLISTENERSFORAUTHORITYLOSS_OFFSET UNITYSDK_OFFSET(0xA19B620)
#define MIHOYO_HYG_ENTITIES_LCSEQUENCEMOVE_FINISHSTEP_OFFSET UNITYSDK_OFFSET(0xA19AC80)
#define MIHOYO_HYG_ENTITIES_LCSEQUENCEMOVE_HASANYOBSTACLE_OFFSET UNITYSDK_OFFSET(0xA19A080)
#define MIHOYO_HYG_ENTITIES_LCSEQUENCEMOVE_HASOBSTACLEONPATH_OFFSET UNITYSDK_OFFSET(0xA199370)
#define MIHOYO_HYG_ENTITIES_LCSEQUENCEMOVE_ONINIT_OFFSET UNITYSDK_OFFSET(0xA19B880)
#define MIHOYO_HYG_ENTITIES_LCSEQUENCEMOVE_ONMAINOBJECTDESTROYING_OFFSET UNITYSDK_OFFSET(0xA19AA60)
#define MIHOYO_HYG_ENTITIES_LCSEQUENCEMOVE_ONMAINOBJECTINSTANTIATED_OFFSET UNITYSDK_OFFSET(0xA199BB0)
#define MIHOYO_HYG_ENTITIES_LCSEQUENCEMOVE_ONRESET_OFFSET UNITYSDK_OFFSET(0xA19C2A0)
#define MIHOYO_HYG_ENTITIES_LCSEQUENCEMOVE_REFRESHPOS_OFFSET UNITYSDK_OFFSET(0xA198210)
#define MIHOYO_HYG_ENTITIES_LCSEQUENCEMOVE_RESETTOENTITYDATA_OFFSET UNITYSDK_OFFSET(0xA19BFA0)
#define MIHOYO_HYG_ENTITIES_LCSEQUENCEMOVE_RESTOREARTPOSITION_OFFSET UNITYSDK_OFFSET(0xA19AB30)
#define MIHOYO_HYG_ENTITIES_LCSEQUENCEMOVE_RESTORESTATESANDLISTENERSFORAUTHORITYGAIN_OFFSET UNITYSDK_OFFSET(0xA19BE00)
#define MIHOYO_HYG_ENTITIES_LCSEQUENCEMOVE_SENDMOVEREQ_OFFSET UNITYSDK_OFFSET(0xA19ADA0)
#define MIHOYO_HYG_ENTITIES_LCSEQUENCEMOVE_STARTMOVE_OFFSET UNITYSDK_OFFSET(0xA198510)
#define MIHOYO_HYG_ENTITIES_LCSEQUENCEMOVE_STARTRUNNINGASAUTHORITY_OFFSET UNITYSDK_OFFSET(0xA199B10)
#define MIHOYO_HYG_ENTITIES_LCSEQUENCEMOVE_STARTSOUND_OFFSET UNITYSDK_OFFSET(0xA19BBD0)
#define MIHOYO_HYG_ENTITIES_LCSEQUENCEMOVE_STOPSOUND_OFFSET UNITYSDK_OFFSET(0xA199EB0)
#define MIHOYO_HYG_ENTITIES_LCSEQUENCEMOVE_TICKREMOTESOUNDFOLLOW_OFFSET UNITYSDK_OFFSET(0xA19C610)
#define MIHOYO_HYG_ENTITIES_LCSEQUENCEMOVE_TICK_OFFSET UNITYSDK_OFFSET(0xA19C9D0)
#define MIHOYO_HYG_ENTITIES_LCSEQUENCEMOVE__CCTOR_OFFSET UNITYSDK_OFFSET(0xA19BDC0)
#define MIHOYO_HYG_ENTITIES_LCSEQUENCEMOVE__CTOR_OFFSET UNITYSDK_OFFSET(0xA19B5A0)
#define MIHOYO_HYG_ENTITIES_LCSEQUENCEMOVE__SENDMOVEREQ_B__40_0_OFFSET UNITYSDK_OFFSET(0xA19C500)
#define MIHOYO_HYG_ENTITIES_LCSEQUENCEMOVE___IFIXBASEPROXY_ONINIT_OFFSET UNITYSDK_OFFSET(0xA19B590)
#define MIHOYO_HYG_ENTITIES_LCSEQUENCEMOVE___IFIXBASEPROXY_ONRESET_OFFSET UNITYSDK_OFFSET(0xA19C600)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int LCSequenceMove_TypeDefinitionIndex = 24041;

	class LCSequenceMove : public ::miHoYo::HYG::Entities::LogicComponent
	{
	public:
		static ::UnityEngine::Vector3* StaticGet_PathSweepHalfExtents()
		{
			return (::UnityEngine::Vector3*)Il2CppClass::FromTypeDefinitionIndex(LCSequenceMove_TypeDefinitionIndex)->GetStaticField(0x7074, 1);
		}
		static ::UnityEngine::Vector3* StaticGet_ObstacleHalfExtents()
		{
			return (::UnityEngine::Vector3*)Il2CppClass::FromTypeDefinitionIndex(LCSequenceMove_TypeDefinitionIndex)->GetStaticField(0x7080, 1);
		}
		static ::UnityEngine::Vector3* StaticGet_ObstacleCheckOffset()
		{
			return (::UnityEngine::Vector3*)Il2CppClass::FromTypeDefinitionIndex(LCSequenceMove_TypeDefinitionIndex)->GetStaticField(0x708C, 1);
		}
		// static const ::System::Single BallRadius; // 0x0
		// static const ::System::Single RemoteMoveSqrThreshold; // 0x0
		// static const ::System::Single RemoteStopGraceTime; // 0x0
		::UnityEngine::GameObject* mainGo; // 0x58
		::System::Collections::Generic::List_1<::UnityEngine::Vector3>* sequence; // 0x60
		::UnityEngine::Transform* _art; // 0x68
		::A31361E991C8D372* root; // 0x70
		::Il2CppArray<::UnityEngine::RaycastHit>* _pathSweepHits; // 0x78
		::Il2CppArray<::UnityEngine::Collider*>* _obstacleCheckColliders; // 0x80
		::System::Nullable_1<::UnityEngine::Vector3> lastPos; // 0x88
		::System::Byte _padding0[0x8];
		::System::Single _remoteStillTime; // 0x98
		::System::Int32 timeStamp; // 0x9C
		::System::Int32 localCurIndex; // 0xA0
		::System::Nullable_1<::UnityEngine::Quaternion> lastRot; // 0xA4
		::System::Byte _padding1[0xC];
		::miHoYo::HYG::Entities::LCSequenceMove_Config config; // 0xB8
		::UnityEngine::Vector3 _artOriginalLocalPosition; // 0xCC
		::System::Nullable_1<::UnityEngine::Vector3> _remoteLastPos; // 0xD8
		::System::Byte _padding2[0x8];
		::System::Boolean sounding; // 0xE8
		::System::Boolean moving; // 0xE9
		::System::Boolean isMoving; // 0xEA
		::System::Boolean isEntityReady; // 0xEB
		::System::Int32 endIndex; // 0xEC

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCSEQUENCEMOVE__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCSEQUENCEMOVE__CCTOR_OFFSET))();
		}

		::System::Void RefreshPos()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCSEQUENCEMOVE_REFRESHPOS_OFFSET))(this);
		}

		::System::Void StartMove(::System::UInt64 A4C169FB9334DB66, ::System::Single F117D6EABE60D695)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCSEQUENCEMOVE_STARTMOVE_OFFSET))(this, A4C169FB9334DB66, F117D6EABE60D695);
		}

		::System::Void StartRunningAsAuthority()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCSEQUENCEMOVE_STARTRUNNINGASAUTHORITY_OFFSET))(this);
		}

		::System::Void OnMainObjectInstantiated(::FB606731043CA770 E60C781D5FF2FD9B)
		{
			return ((::System::Void(*)(::PVOID, ::FB606731043CA770))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCSEQUENCEMOVE_ONMAINOBJECTINSTANTIATED_OFFSET))(this, E60C781D5FF2FD9B);
		}

		::System::Void StopSound()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCSEQUENCEMOVE_STOPSOUND_OFFSET))(this);
		}

		::System::Boolean HasObstacleOnPath(::UnityEngine::Vector3 F4191CE07968336A, ::UnityEngine::Vector3 F057CEE851D2D769)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCSEQUENCEMOVE_HASOBSTACLEONPATH_OFFSET))(this, F4191CE07968336A, F057CEE851D2D769);
		}

		::System::Boolean HasAnyObstacle(::UnityEngine::Vector3 E5C628D12297E0E3)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCSEQUENCEMOVE_HASANYOBSTACLE_OFFSET))(this, E5C628D12297E0E3);
		}

		::System::Void OnMainObjectDestroying(::FB606731043CA770 E60C781D5FF2FD9B)
		{
			return ((::System::Void(*)(::PVOID, ::FB606731043CA770))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCSEQUENCEMOVE_ONMAINOBJECTDESTROYING_OFFSET))(this, E60C781D5FF2FD9B);
		}

		::System::Void FinishStep()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCSEQUENCEMOVE_FINISHSTEP_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCSEQUENCEMOVE___IFIXBASEPROXY_ONINIT_OFFSET))(this);
		}

		::System::Void SendMoveReq()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCSEQUENCEMOVE_SENDMOVEREQ_OFFSET))(this);
		}

		::System::Void ClearStatesAndListenersForAuthorityLoss()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCSEQUENCEMOVE_CLEARSTATESANDLISTENERSFORAUTHORITYLOSS_OFFSET))(this);
		}

		::System::Void OnInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCSEQUENCEMOVE_ONINIT_OFFSET))(this);
		}

		::System::Void CheckSoundState(::System::Boolean B38F472AA356AD61)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCSEQUENCEMOVE_CHECKSOUNDSTATE_OFFSET))(this, B38F472AA356AD61);
		}

		::System::Void RestoreStatesAndListenersForAuthorityGain()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCSEQUENCEMOVE_RESTORESTATESANDLISTENERSFORAUTHORITYGAIN_OFFSET))(this);
		}

		::System::Boolean CanStartMove()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCSEQUENCEMOVE_CANSTARTMOVE_OFFSET))(this);
		}

		::System::Void ResetToEntityData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCSEQUENCEMOVE_RESETTOENTITYDATA_OFFSET))(this);
		}

		::System::Void OnReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCSEQUENCEMOVE_ONRESET_OFFSET))(this);
		}

		::System::Void _SendMoveReq_b__40_0(::Proto::SceneEntityHoldMoveRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneEntityHoldMoveRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCSEQUENCEMOVE__SENDMOVEREQ_B__40_0_OFFSET))(this, B211F7802949BF11);
		}

		::System::Void __iFixBaseProxy_OnReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCSEQUENCEMOVE___IFIXBASEPROXY_ONRESET_OFFSET))(this);
		}

		::System::Void RestoreArtPosition()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCSEQUENCEMOVE_RESTOREARTPOSITION_OFFSET))(this);
		}

		::System::Void TickRemoteSoundFollow(::System::Single E137857F053F828C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCSEQUENCEMOVE_TICKREMOTESOUNDFOLLOW_OFFSET))(this, E137857F053F828C);
		}

		::System::Void Tick(::System::Single E137857F053F828C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCSEQUENCEMOVE_TICK_OFFSET))(this, E137857F053F828C);
		}

		::System::Boolean CanMoveTo(::UnityEngine::Vector3 E5C628D12297E0E3, ::System::Boolean& FC0C57C38B06ED17)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::System::Boolean&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCSEQUENCEMOVE_CANMOVETO_OFFSET))(this, E5C628D12297E0E3, FC0C57C38B06ED17);
		}

		::System::Void StartSound()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCSEQUENCEMOVE_STARTSOUND_OFFSET))(this);
		}
	};
}
