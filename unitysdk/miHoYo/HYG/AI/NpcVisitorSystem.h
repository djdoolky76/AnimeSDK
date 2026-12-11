#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/NpcVisitReason.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

class BDF7E67E00D17F20;
namespace Proto { class NpcRandomVisitNotify; }
namespace Proto { class NpcVisitNotify; }
namespace Proto { class NpcVisitRsp; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::AI { class NpcVisitorCfg; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::Entities { class NPCLogicData; }

#define MIHOYO_HYG_AI_NPCVISITORSYSTEM_ACCEPTVISITATANCHORPOINT_OFFSET UNITYSDK_OFFSET(0xC4CD210)
#define MIHOYO_HYG_AI_NPCVISITORSYSTEM_CHECKISPROCESSINGVISITING_OFFSET UNITYSDK_OFFSET(0xC4D3420)
#define MIHOYO_HYG_AI_NPCVISITORSYSTEM_CHECKISVISITINGBYINITSTATE_OFFSET UNITYSDK_OFFSET(0xC4D1340)
#define MIHOYO_HYG_AI_NPCVISITORSYSTEM_CHECKISVISITING_OFFSET UNITYSDK_OFFSET(0xC4CE040)
#define MIHOYO_HYG_AI_NPCVISITORSYSTEM_CLEARPENDINGNPC_OFFSET UNITYSDK_OFFSET(0xC4CD7D0)
#define MIHOYO_HYG_AI_NPCVISITORSYSTEM_CONSUMEPENDINGNPCTICK_OFFSET UNITYSDK_OFFSET(0xC4D3710)
#define MIHOYO_HYG_AI_NPCVISITORSYSTEM_CREATENPCASVISITOR_OFFSET UNITYSDK_OFFSET(0xC4D17E0)
#define MIHOYO_HYG_AI_NPCVISITORSYSTEM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC4D49E0)
#define MIHOYO_HYG_AI_NPCVISITORSYSTEM_DOCREATENPCASVISITOR_OFFSET UNITYSDK_OFFSET(0xC4CFB40)
#define MIHOYO_HYG_AI_NPCVISITORSYSTEM_DOCREATENPC_OFFSET UNITYSDK_OFFSET(0xC4D2CE0)
#define MIHOYO_HYG_AI_NPCVISITORSYSTEM_FILLVISITORRESTOREPOSE_OFFSET UNITYSDK_OFFSET(0xC4D1400)
#define MIHOYO_HYG_AI_NPCVISITORSYSTEM_GETLOOKATPLAYERROTATION_OFFSET UNITYSDK_OFFSET(0xC4D0410)
#define MIHOYO_HYG_AI_NPCVISITORSYSTEM_GETNPCCURRENTWORLDPOSITION_OFFSET UNITYSDK_OFFSET(0xC4CF8E0)
#define MIHOYO_HYG_AI_NPCVISITORSYSTEM_GETPROACTIVEINVITECOUNT_OFFSET UNITYSDK_OFFSET(0xC4D3FB0)
#define MIHOYO_HYG_AI_NPCVISITORSYSTEM_GET_CFG_OFFSET UNITYSDK_OFFSET(0xC4CD180)
#define MIHOYO_HYG_AI_NPCVISITORSYSTEM_HASREACHEDPROACTIVEINVITELIMIT_OFFSET UNITYSDK_OFFSET(0xC4CF5A0)
#define MIHOYO_HYG_AI_NPCVISITORSYSTEM_INIT_OFFSET UNITYSDK_OFFSET(0xC4CE120)
#define MIHOYO_HYG_AI_NPCVISITORSYSTEM_INVITENPCPROACTIVELY_OFFSET UNITYSDK_OFFSET(0xC4CEF80)
#define MIHOYO_HYG_AI_NPCVISITORSYSTEM_ISSTATIONUPGRADED_OFFSET UNITYSDK_OFFSET(0xC4D46E0)
#define MIHOYO_HYG_AI_NPCVISITORSYSTEM_ONCUTSCENEPLAYING_OFFSET UNITYSDK_OFFSET(0xC4D35C0)
#define MIHOYO_HYG_AI_NPCVISITORSYSTEM_ONLEVELPREPARE_OFFSET UNITYSDK_OFFSET(0xC4D0880)
#define MIHOYO_HYG_AI_NPCVISITORSYSTEM_ONNPCRANDOMVISITNOTIFY_OFFSET UNITYSDK_OFFSET(0xC4D4480)
#define MIHOYO_HYG_AI_NPCVISITORSYSTEM_ONNPCSCENECHANGED_OFFSET UNITYSDK_OFFSET(0xC4D4200)
#define MIHOYO_HYG_AI_NPCVISITORSYSTEM_ONNPCVISITNOTIFY_OFFSET UNITYSDK_OFFSET(0xC4D1DD0)
#define MIHOYO_HYG_AI_NPCVISITORSYSTEM_ONNPCVISITRSP_OFFSET UNITYSDK_OFFSET(0xC4D2840)
#define MIHOYO_HYG_AI_NPCVISITORSYSTEM_ONPERFORMANCESHOWCHANGED_OFFSET UNITYSDK_OFFSET(0xC4D2790)
#define MIHOYO_HYG_AI_NPCVISITORSYSTEM_RESETVISITOR_1_OFFSET UNITYSDK_OFFSET(0xC4CE900)
#define MIHOYO_HYG_AI_NPCVISITORSYSTEM_RESETVISITOR_OFFSET UNITYSDK_OFFSET(0xC4CE790)
#define MIHOYO_HYG_AI_NPCVISITORSYSTEM_RESTOREVISITINTENTFROMSERVERDATA_OFFSET UNITYSDK_OFFSET(0xC4D06D0)
#define MIHOYO_HYG_AI_NPCVISITORSYSTEM_SENDNPCVISITREQ_OFFSET UNITYSDK_OFFSET(0xC4CDCE0)
#define MIHOYO_HYG_AI_NPCVISITORSYSTEM_SETLEAVEVISITING_OFFSET UNITYSDK_OFFSET(0xC4D2680)
#define MIHOYO_HYG_AI_NPCVISITORSYSTEM_SETVISITING_OFFSET UNITYSDK_OFFSET(0xC4CDF00)
#define MIHOYO_HYG_AI_NPCVISITORSYSTEM_SETVISITTIPSHOWSOURCEBUSY_OFFSET UNITYSDK_OFFSET(0xC4CD030)
#define MIHOYO_HYG_AI_NPCVISITORSYSTEM_SHOULDCONSUME_OFFSET UNITYSDK_OFFSET(0xC4D4840)
#define MIHOYO_HYG_AI_NPCVISITORSYSTEM_SYNCVISITTIPSHOWBUSYFROMCURRENT_OFFSET UNITYSDK_OFFSET(0xC4CE5B0)
#define MIHOYO_HYG_AI_NPCVISITORSYSTEM_TICK_OFFSET UNITYSDK_OFFSET(0xC4D4780)
#define MIHOYO_HYG_AI_NPCVISITORSYSTEM_TRYBRINGVISITORTOMAINISLAND_OFFSET UNITYSDK_OFFSET(0xC4D1AC0)
#define MIHOYO_HYG_AI_NPCVISITORSYSTEM_TRYPICKVISITORSPAWNPOSE_OFFSET UNITYSDK_OFFSET(0xC4CD870)
#define MIHOYO_HYG_AI_NPCVISITORSYSTEM__CONSUMEPENDINGNPCTICK_B__22_0_OFFSET UNITYSDK_OFFSET(0xC4D3400)
#define MIHOYO_HYG_AI_NPCVISITORSYSTEM__CONSUMEPENDINGNPCTICK_B__22_1_OFFSET UNITYSDK_OFFSET(0xC4D4450)
#define MIHOYO_HYG_AI_NPCVISITORSYSTEM__CONSUMEPENDINGNPCTICK_B__22_2_OFFSET UNITYSDK_OFFSET(0xC4D4640)
#define MIHOYO_HYG_AI_NPCVISITORSYSTEM__CTOR_OFFSET UNITYSDK_OFFSET(0xC4D4F70)

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int NpcVisitorSystem_TypeDefinitionIndex = 13143;

	class NpcVisitorSystem : public ::System::Object
	{
	public:
		// static const ::System::UInt64 ProactiveInvitationLimitMemoryKey = 0x200000000020C; // 0x0
		::System::Collections::Generic::List_1<::System::UInt32>* _npcCacheState; // 0x10
		::System::Collections::Generic::List_1<::System::UInt32>* _pendingLeaveNotifyList; // 0x18
		::System::Collections::Generic::List_1<::BDF7E67E00D17F20*>* _pendingNpcList; // 0x20
		::BDF7E67E00D17F20* _pendingNpc; // 0x28
		::miHoYo::HYG::DataSharing::ConfigVarContext* _spawnPosConfigVarContext; // 0x30
		::System::Boolean _eventAdded; // 0x38
		::System::Boolean _cutsceneShowBusy; // 0x39
		::System::Boolean _performanceShowBusy; // 0x3A
		::System::Byte _padding0[0x5];
		::System::Double _visitTipReadyServerUtcTime; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCVISITORSYSTEM__CTOR_OFFSET))(this);
		}

		::System::Void SetVisitTipShowSourceBusy(::System::Boolean& BD376B44B1454F54, ::System::Boolean B8CAA595BAD5936E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean&, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCVISITORSYSTEM_SETVISITTIPSHOWSOURCEBUSY_OFFSET))(this, BD376B44B1454F54, B8CAA595BAD5936E);
		}

		::System::Void AcceptVisitAtAnchorPoint()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCVISITORSYSTEM_ACCEPTVISITATANCHORPOINT_OFFSET))(this);
		}

		::System::Boolean CheckIsVisiting(::System::UInt32 B5E838D11F7E6DA5)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCVISITORSYSTEM_CHECKISVISITING_OFFSET))(this, B5E838D11F7E6DA5);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCVISITORSYSTEM_INIT_OFFSET))(this);
		}

		::System::Void ResetVisitor(::System::UInt32 A798D77589A1327C)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCVISITORSYSTEM_RESETVISITOR_OFFSET))(this, A798D77589A1327C);
		}

		::System::Boolean InviteNpcProactively(::System::UInt32 F342E1E0860FA90A, ::Proto::NpcVisitReason ABF0A19B81CAB3C5)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::Proto::NpcVisitReason))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCVISITORSYSTEM_INVITENPCPROACTIVELY_OFFSET))(this, F342E1E0860FA90A, ABF0A19B81CAB3C5);
		}

		::System::Nullable_1<::UnityEngine::Vector3> GetNpcCurrentWorldPosition(::miHoYo::HYG::Entities::NPCLogicData* B6760022F642D2F6)
		{
			return ((::System::Nullable_1<::UnityEngine::Vector3>(*)(::PVOID, ::miHoYo::HYG::Entities::NPCLogicData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCVISITORSYSTEM_GETNPCCURRENTWORLDPOSITION_OFFSET))(this, B6760022F642D2F6);
		}

		::System::Void DoCreateNpcAsVisitor(::miHoYo::HYG::Entities::NPCLogicData* B6760022F642D2F6, ::System::Nullable_1<::UnityEngine::Vector3> AF78CCBDE604A425, ::System::Nullable_1<::UnityEngine::Quaternion> F4C7D247EFCF8BA4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::NPCLogicData*, ::System::Nullable_1<::UnityEngine::Vector3>, ::System::Nullable_1<::UnityEngine::Quaternion>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCVISITORSYSTEM_DOCREATENPCASVISITOR_OFFSET))(this, B6760022F642D2F6, AF78CCBDE604A425, F4C7D247EFCF8BA4);
		}

		::System::Void RestoreVisitIntentFromServerData(::System::UInt32 F342E1E0860FA90A, ::System::Boolean E1014C6F7BBEA0C6)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCVISITORSYSTEM_RESTOREVISITINTENTFROMSERVERDATA_OFFSET))(this, F342E1E0860FA90A, E1014C6F7BBEA0C6);
		}

		::System::Void OnLevelPrepare()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCVISITORSYSTEM_ONLEVELPREPARE_OFFSET))(this);
		}

		::System::Void TryBringVisitorToMainIsland(::miHoYo::HYG::Entities::NPCLogicData* B6760022F642D2F6)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::NPCLogicData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCVISITORSYSTEM_TRYBRINGVISITORTOMAINISLAND_OFFSET))(this, B6760022F642D2F6);
		}

		::System::Void OnNpcVisitNotify(::Proto::NpcVisitNotify* E45D84DCE467CFBC)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcVisitNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCVISITORSYSTEM_ONNPCVISITNOTIFY_OFFSET))(this, E45D84DCE467CFBC);
		}

		::System::Void ResetVisitor_1(::miHoYo::HYG::Entities::NPCLogicData* B6760022F642D2F6)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::NPCLogicData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCVISITORSYSTEM_RESETVISITOR_1_OFFSET))(this, B6760022F642D2F6);
		}

		static ::UnityEngine::Quaternion GetLookAtPlayerRotation(::UnityEngine::Vector3 AF78CCBDE604A425)
		{
			return ((::UnityEngine::Quaternion(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCVISITORSYSTEM_GETLOOKATPLAYERROTATION_OFFSET))(AF78CCBDE604A425);
		}

		::System::Void SetVisiting(::System::UInt32 B5E838D11F7E6DA5)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCVISITORSYSTEM_SETVISITING_OFFSET))(this, B5E838D11F7E6DA5);
		}

		::System::Void OnPerformanceShowChanged(::System::Boolean E2F1CA1879265E74)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCVISITORSYSTEM_ONPERFORMANCESHOWCHANGED_OFFSET))(this, E2F1CA1879265E74);
		}

		static ::System::Void FillVisitorRestorePose(::miHoYo::HYG::Entities::NPCLogicData* B6760022F642D2F6, ::System::Nullable_1<::UnityEngine::Vector3>& AF78CCBDE604A425, ::System::Nullable_1<::UnityEngine::Quaternion>& F4C7D247EFCF8BA4)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Entities::NPCLogicData*, ::System::Nullable_1<::UnityEngine::Vector3>&, ::System::Nullable_1<::UnityEngine::Quaternion>&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCVISITORSYSTEM_FILLVISITORRESTOREPOSE_OFFSET))(B6760022F642D2F6, AF78CCBDE604A425, F4C7D247EFCF8BA4);
		}

		::System::Void OnNpcVisitRsp(::Proto::NpcVisitRsp* E45D84DCE467CFBC)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcVisitRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCVISITORSYSTEM_ONNPCVISITRSP_OFFSET))(this, E45D84DCE467CFBC);
		}

		::System::Void _ConsumePendingNpcTick_b__22_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCVISITORSYSTEM__CONSUMEPENDINGNPCTICK_B__22_0_OFFSET))(this);
		}

		::System::Void CreateNpcAsVisitor(::miHoYo::HYG::Entities::NPCLogicData* B6760022F642D2F6, ::System::Nullable_1<::UnityEngine::Vector3> AF78CCBDE604A425, ::System::Nullable_1<::UnityEngine::Quaternion> F4C7D247EFCF8BA4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::NPCLogicData*, ::System::Nullable_1<::UnityEngine::Vector3>, ::System::Nullable_1<::UnityEngine::Quaternion>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCVISITORSYSTEM_CREATENPCASVISITOR_OFFSET))(this, B6760022F642D2F6, AF78CCBDE604A425, F4C7D247EFCF8BA4);
		}

		::System::Void SetLeaveVisiting(::System::UInt32 B5E838D11F7E6DA5)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCVISITORSYSTEM_SETLEAVEVISITING_OFFSET))(this, B5E838D11F7E6DA5);
		}

		::System::Boolean CheckIsProcessingVisiting(::System::UInt32 B5E838D11F7E6DA5)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCVISITORSYSTEM_CHECKISPROCESSINGVISITING_OFFSET))(this, B5E838D11F7E6DA5);
		}

		::System::Void DoCreateNpc(::System::UInt32 F342E1E0860FA90A, ::System::Nullable_1<::UnityEngine::Vector3> F9EF1CDB5AE4F0DF, ::System::Nullable_1<::UnityEngine::Quaternion> B2FCE2F5AE4B192B)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Nullable_1<::UnityEngine::Vector3>, ::System::Nullable_1<::UnityEngine::Quaternion>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCVISITORSYSTEM_DOCREATENPC_OFFSET))(this, F342E1E0860FA90A, F9EF1CDB5AE4F0DF, B2FCE2F5AE4B192B);
		}

		::System::Void OnCutscenePlaying(::System::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCVISITORSYSTEM_ONCUTSCENEPLAYING_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ConsumePendingNpcTick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCVISITORSYSTEM_CONSUMEPENDINGNPCTICK_OFFSET))(this);
		}

		::System::Int32 GetProactiveInviteCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCVISITORSYSTEM_GETPROACTIVEINVITECOUNT_OFFSET))(this);
		}

		::System::Void ClearPendingNpc()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCVISITORSYSTEM_CLEARPENDINGNPC_OFFSET))(this);
		}

		::System::Void OnNpcSceneChanged(::System::UInt32 B788E12567C9D8B4, ::System::UInt32 FA612E07FD9416A8, ::System::UInt64 F949F4906C841228)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCVISITORSYSTEM_ONNPCSCENECHANGED_OFFSET))(this, B788E12567C9D8B4, FA612E07FD9416A8, F949F4906C841228);
		}

		::System::Void _ConsumePendingNpcTick_b__22_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCVISITORSYSTEM__CONSUMEPENDINGNPCTICK_B__22_1_OFFSET))(this);
		}

		::System::Void OnNpcRandomVisitNotify(::Proto::NpcRandomVisitNotify* E45D84DCE467CFBC)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcRandomVisitNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCVISITORSYSTEM_ONNPCRANDOMVISITNOTIFY_OFFSET))(this, E45D84DCE467CFBC);
		}

		::System::Void _ConsumePendingNpcTick_b__22_2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCVISITORSYSTEM__CONSUMEPENDINGNPCTICK_B__22_2_OFFSET))(this);
		}

		::System::Boolean TryPickVisitorSpawnPose(::System::UInt32 F342E1E0860FA90A, ::UnityEngine::Vector3& AF78CCBDE604A425, ::System::Nullable_1<::UnityEngine::Quaternion>& F4C7D247EFCF8BA4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::UnityEngine::Vector3&, ::System::Nullable_1<::UnityEngine::Quaternion>&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCVISITORSYSTEM_TRYPICKVISITORSPAWNPOSE_OFFSET))(this, F342E1E0860FA90A, AF78CCBDE604A425, F4C7D247EFCF8BA4);
		}

		::System::Void Tick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCVISITORSYSTEM_TICK_OFFSET))(this);
		}

		::System::Boolean HasReachedProactiveInviteLimit()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCVISITORSYSTEM_HASREACHEDPROACTIVEINVITELIMIT_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCVISITORSYSTEM_DISPOSE_OFFSET))(this);
		}

		::System::Boolean CheckIsVisitingByInitState(::miHoYo::HYG::Entities::NPCLogicData* B6760022F642D2F6)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::NPCLogicData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCVISITORSYSTEM_CHECKISVISITINGBYINITSTATE_OFFSET))(this, B6760022F642D2F6);
		}

		::System::Void SyncVisitTipShowBusyFromCurrent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCVISITORSYSTEM_SYNCVISITTIPSHOWBUSYFROMCURRENT_OFFSET))(this);
		}

		::miHoYo::HYG::AI::NpcVisitorCfg* get_Cfg()
		{
			return ((::miHoYo::HYG::AI::NpcVisitorCfg*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCVISITORSYSTEM_GET_CFG_OFFSET))(this);
		}

		static ::System::Boolean IsStationUpgraded()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCVISITORSYSTEM_ISSTATIONUPGRADED_OFFSET))();
		}

		::System::Void SendNpcVisitReq(::BDF7E67E00D17F20* EDA7C15C97537067)
		{
			return ((::System::Void(*)(::PVOID, ::BDF7E67E00D17F20*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCVISITORSYSTEM_SENDNPCVISITREQ_OFFSET))(this, EDA7C15C97537067);
		}

		::System::Boolean ShouldConsume()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCVISITORSYSTEM_SHOULDCONSUME_OFFSET))(this);
		}
	};
}
