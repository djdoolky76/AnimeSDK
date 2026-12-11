#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/BehaviourTreeResult.h"
#include "unitysdk/miHoYo/HYG/AI/BT/CompositeNode.h"
#include "unitysdk/miHoYo/HYG/AI/BT/NpcActionPointPhase.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

class AD5F03322E3E223A;
class F007DC6D2BF25E2A;
namespace System { class String; }
namespace miHoYo::HYG { class PointQueryConfig; }
namespace miHoYo::HYG::AI::BT { class BeTreeNodeLine; }
namespace miHoYo::HYG::AI::BT { class BehaviourTreeNode; }
namespace miHoYo::HYG::AI::BT { class CfgBTSelectATLAndPointNode; }
namespace miHoYo::HYG::AI::BT { class NpcActionPointNodeState; }
namespace miHoYo::HYG::AI::BT { class NpcActionPointQuery; }
namespace miHoYo::HYG::AI::BT { class NpcActionSelectionPolicy; }
namespace miHoYo::HYG::AI::BT { class NpcAtlPointAction; }
namespace miHoYo::HYG::DataSharing { class BlackboardVar; }

#define MIHOYO_HYG_AI_BT_SELECTATLANDPOINTNODE_ABORT_OFFSET UNITYSDK_OFFSET(0xD2159B0)
#define MIHOYO_HYG_AI_BT_SELECTATLANDPOINTNODE_AFTERMIRROREDSYNC_OFFSET UNITYSDK_OFFSET(0xD216CE0)
#define MIHOYO_HYG_AI_BT_SELECTATLANDPOINTNODE_ATTEMPTFAILED_OFFSET UNITYSDK_OFFSET(0xD2179D0)
#define MIHOYO_HYG_AI_BT_SELECTATLANDPOINTNODE_BINDOUTPUTS_OFFSET UNITYSDK_OFFSET(0xD215AF0)
#define MIHOYO_HYG_AI_BT_SELECTATLANDPOINTNODE_BREAK_OFFSET UNITYSDK_OFFSET(0xD216A60)
#define MIHOYO_HYG_AI_BT_SELECTATLANDPOINTNODE_CANMATCHNPCATL_OFFSET UNITYSDK_OFFSET(0xD2167C0)
#define MIHOYO_HYG_AI_BT_SELECTATLANDPOINTNODE_CLEAROUTPUTS_OFFSET UNITYSDK_OFFSET(0xD215D00)
#define MIHOYO_HYG_AI_BT_SELECTATLANDPOINTNODE_COMPACTCHILDREN_OFFSET UNITYSDK_OFFSET(0xD2192C0)
#define MIHOYO_HYG_AI_BT_SELECTATLANDPOINTNODE_ENTERDEFAULT_OFFSET UNITYSDK_OFFSET(0xD215E40)
#define MIHOYO_HYG_AI_BT_SELECTATLANDPOINTNODE_FINALIZE_OFFSET UNITYSDK_OFFSET(0xD217530)
#define MIHOYO_HYG_AI_BT_SELECTATLANDPOINTNODE_GET_ACTIVELINE_OFFSET UNITYSDK_OFFSET(0xD216440)
#define MIHOYO_HYG_AI_BT_SELECTATLANDPOINTNODE_GET_ATTEMPTS_OFFSET UNITYSDK_OFFSET(0xD216A40)
#define MIHOYO_HYG_AI_BT_SELECTATLANDPOINTNODE_GET_HASAUTHORITY_OFFSET UNITYSDK_OFFSET(0xD215970)
#define MIHOYO_HYG_AI_BT_SELECTATLANDPOINTNODE_GET_LASTSTATUS_OFFSET UNITYSDK_OFFSET(0xD219B30)
#define MIHOYO_HYG_AI_BT_SELECTATLANDPOINTNODE_GET_PHASE_OFFSET UNITYSDK_OFFSET(0xD2182F0)
#define MIHOYO_HYG_AI_BT_SELECTATLANDPOINTNODE_GET_REPDATA_OFFSET UNITYSDK_OFFSET(0xD218400)
#define MIHOYO_HYG_AI_BT_SELECTATLANDPOINTNODE_GET_SELECTEDATL_OFFSET UNITYSDK_OFFSET(0xD2167A0)
#define MIHOYO_HYG_AI_BT_SELECTATLANDPOINTNODE_GET_SELECTEDPOINT_OFFSET UNITYSDK_OFFSET(0xD216A10)
#define MIHOYO_HYG_AI_BT_SELECTATLANDPOINTNODE_GET_SUBLINES_OFFSET UNITYSDK_OFFSET(0xD219B20)
#define MIHOYO_HYG_AI_BT_SELECTATLANDPOINTNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xD2153E0)
#define MIHOYO_HYG_AI_BT_SELECTATLANDPOINTNODE_ISCURRENTSCENENPC_OFFSET UNITYSDK_OFFSET(0xD217BB0)
#define MIHOYO_HYG_AI_BT_SELECTATLANDPOINTNODE_PAUSE_OFFSET UNITYSDK_OFFSET(0xD217580)
#define MIHOYO_HYG_AI_BT_SELECTATLANDPOINTNODE_PREPARERUNTIME_OFFSET UNITYSDK_OFFSET(0xD215FE0)
#define MIHOYO_HYG_AI_BT_SELECTATLANDPOINTNODE_RECHECKPOINT_OFFSET UNITYSDK_OFFSET(0xD2164D0)
#define MIHOYO_HYG_AI_BT_SELECTATLANDPOINTNODE_RESUME_OFFSET UNITYSDK_OFFSET(0xD216300)
#define MIHOYO_HYG_AI_BT_SELECTATLANDPOINTNODE_SELECTACTION_OFFSET UNITYSDK_OFFSET(0xD2187D0)
#define MIHOYO_HYG_AI_BT_SELECTATLANDPOINTNODE_SET_LASTSTATUS_OFFSET UNITYSDK_OFFSET(0xD219B10)
#define MIHOYO_HYG_AI_BT_SELECTATLANDPOINTNODE_SET_REPDATA_OFFSET UNITYSDK_OFFSET(0xD2176F0)
#define MIHOYO_HYG_AI_BT_SELECTATLANDPOINTNODE_STARTSELECTEDQUERY_OFFSET UNITYSDK_OFFSET(0xD218020)
#define MIHOYO_HYG_AI_BT_SELECTATLANDPOINTNODE_STOPACTIONLINE_OFFSET UNITYSDK_OFFSET(0xD217F10)
#define MIHOYO_HYG_AI_BT_SELECTATLANDPOINTNODE_TERMINATELINE_OFFSET UNITYSDK_OFFSET(0xD215300)
#define MIHOYO_HYG_AI_BT_SELECTATLANDPOINTNODE_TERMINATESUBLINES_OFFSET UNITYSDK_OFFSET(0xD215870)
#define MIHOYO_HYG_AI_BT_SELECTATLANDPOINTNODE_TERMINATE_OFFSET UNITYSDK_OFFSET(0xD218320)
#define MIHOYO_HYG_AI_BT_SELECTATLANDPOINTNODE_TRYAPPLYDISPERSIONWEIGHTS_OFFSET UNITYSDK_OFFSET(0xD217100)
#define MIHOYO_HYG_AI_BT_SELECTATLANDPOINTNODE_UPDATEACTION_OFFSET UNITYSDK_OFFSET(0xD2177B0)
#define MIHOYO_HYG_AI_BT_SELECTATLANDPOINTNODE_UPDATEDEFAULT_OFFSET UNITYSDK_OFFSET(0xD216BC0)
#define MIHOYO_HYG_AI_BT_SELECTATLANDPOINTNODE_UPDATEQUERY_OFFSET UNITYSDK_OFFSET(0xD218F30)
#define MIHOYO_HYG_AI_BT_SELECTATLANDPOINTNODE_UPDATE_OFFSET UNITYSDK_OFFSET(0xD218410)
#define MIHOYO_HYG_AI_BT_SELECTATLANDPOINTNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD219580)
#define MIHOYO_HYG_AI_BT_SELECTATLANDPOINTNODE___IFIXBASEPROXY_BREAK_OFFSET UNITYSDK_OFFSET(0xD219570)
#define MIHOYO_HYG_AI_BT_SELECTATLANDPOINTNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xD218310)
#define MIHOYO_HYG_AI_BT_SELECTATLANDPOINTNODE___IFIXBASEPROXY_PAUSE_OFFSET UNITYSDK_OFFSET(0xD219560)
#define MIHOYO_HYG_AI_BT_SELECTATLANDPOINTNODE___IFIXBASEPROXY_RESUME_OFFSET UNITYSDK_OFFSET(0xD2192B0)
#define MIHOYO_HYG_AI_BT_SELECTATLANDPOINTNODE___IFIXBASEPROXY_TERMINATE_OFFSET UNITYSDK_OFFSET(0xD2164C0)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int SelectATLAndPointNode_TypeDefinitionIndex = 17664;

	class SelectATLAndPointNode : public ::miHoYo::HYG::AI::BT::CompositeNode
	{
	public:
		::miHoYo::HYG::PointQueryConfig* _pqs; // 0x58
		::Il2CppArray<::System::Single>* _weights; // 0x60
		::Il2CppArray<::miHoYo::HYG::AI::BT::BeTreeNodeLine*>* _Sublines_k__BackingField; // 0x68
		::AD5F03322E3E223A* _safety; // 0x70
		::miHoYo::HYG::AI::BT::NpcActionSelectionPolicy* _selection; // 0x78
		::miHoYo::HYG::AI::BT::BeTreeNodeLine* _defaultLine; // 0x80
		::miHoYo::HYG::AI::BT::NpcActionPointNodeState* _state; // 0x88
		::miHoYo::HYG::AI::BT::CfgBTSelectATLAndPointNode* _config; // 0x90
		::Il2CppArray<::miHoYo::HYG::AI::BT::NpcAtlPointAction*>* _actions; // 0x98
		::miHoYo::HYG::DataSharing::BlackboardVar* _atlOutput; // 0xA0
		::miHoYo::HYG::DataSharing::BlackboardVar* _pointOutput; // 0xA8
		::Il2CppArray<::miHoYo::HYG::AI::BT::BeTreeNodeLine*>* _actionLines; // 0xB0
		::System::String* _LastStatus_k__BackingField; // 0xB8
		::miHoYo::HYG::AI::BT::NpcActionPointQuery* _query; // 0xC0
		::System::Boolean _restartQuery; // 0xC8
		::System::Boolean _paused; // 0xC9
		::System::Boolean _dispersionLevelResolved; // 0xCA
		::System::Boolean _active; // 0xCB
		::System::Int32 _sceneSerial; // 0xCC
		::miHoYo::HYG::Entities::Entity _npc; // 0xD0
		::System::Int32 _dispersionBaselineIndex; // 0xE0
		::System::Int32 _dispersionLevel; // 0xE4

		::System::Void _ctor(::System::Int32 A49D34EC4D431153, ::miHoYo::HYG::AI::BT::CfgBTSelectATLAndPointNode* F060E33C3417F783, ::Il2CppArray<::miHoYo::HYG::AI::BT::BehaviourTreeNode*>* FF5AAF055857F95C, ::miHoYo::HYG::AI::BT::BehaviourTreeNode* A1F26CFE70855211)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::AI::BT::CfgBTSelectATLAndPointNode*, ::Il2CppArray<::miHoYo::HYG::AI::BT::BehaviourTreeNode*>*, ::miHoYo::HYG::AI::BT::BehaviourTreeNode*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SELECTATLANDPOINTNODE__CTOR_OFFSET))(this, A49D34EC4D431153, F060E33C3417F783, FF5AAF055857F95C, A1F26CFE70855211);
		}

		static ::System::Void TerminateLine(::miHoYo::HYG::AI::BT::BeTreeNodeLine* FE365B8C6E97B6BF)
		{
			return ((::System::Void(*)(::miHoYo::HYG::AI::BT::BeTreeNodeLine*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SELECTATLANDPOINTNODE_TERMINATELINE_OFFSET))(FE365B8C6E97B6BF);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SELECTATLANDPOINTNODE_INITIALIZE_OFFSET))(this);
		}

		::System::Void Resume()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SELECTATLANDPOINTNODE_RESUME_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Terminate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SELECTATLANDPOINTNODE___IFIXBASEPROXY_TERMINATE_OFFSET))(this);
		}

		::System::Boolean RecheckPoint(::UnityEngine::Vector3 F9EF1CDB5AE4F0DF, ::System::String*& BF2D9C596B514F72)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::System::String*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SELECTATLANDPOINTNODE_RECHECKPOINT_OFFSET))(this, F9EF1CDB5AE4F0DF, BF2D9C596B514F72);
		}

		::UnityEngine::Vector3 get_SelectedPoint()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SELECTATLANDPOINTNODE_GET_SELECTEDPOINT_OFFSET))(this);
		}

		::System::Int64 get_Attempts()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SELECTATLANDPOINTNODE_GET_ATTEMPTS_OFFSET))(this);
		}

		::System::Void TerminateSublines()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SELECTATLANDPOINTNODE_TERMINATESUBLINES_OFFSET))(this);
		}

		::System::Void Break()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SELECTATLANDPOINTNODE_BREAK_OFFSET))(this);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeResult UpdateDefault(::System::Single E137857F053F828C)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeResult(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SELECTATLANDPOINTNODE_UPDATEDEFAULT_OFFSET))(this, E137857F053F828C);
		}

		::System::Boolean get_HasAuthority()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SELECTATLANDPOINTNODE_GET_HASAUTHORITY_OFFSET))(this);
		}

		::System::Void AfterMirroredSync()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SELECTATLANDPOINTNODE_AFTERMIRROREDSYNC_OFFSET))(this);
		}

		::System::Boolean TryApplyDispersionWeights(::System::String*& BF2D9C596B514F72)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SELECTATLANDPOINTNODE_TRYAPPLYDISPERSIONWEIGHTS_OFFSET))(this, BF2D9C596B514F72);
		}

		::System::Void Finalize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SELECTATLANDPOINTNODE_FINALIZE_OFFSET))(this);
		}

		::System::Void Pause()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SELECTATLANDPOINTNODE_PAUSE_OFFSET))(this);
		}

		::System::Void set_RepData(::F007DC6D2BF25E2A* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::F007DC6D2BF25E2A*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SELECTATLANDPOINTNODE_SET_REPDATA_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::GameplayTags::GameplayTag get_SelectedAtl()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SELECTATLANDPOINTNODE_GET_SELECTEDATL_OFFSET))(this);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeResult UpdateAction(::System::Single E137857F053F828C)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeResult(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SELECTATLANDPOINTNODE_UPDATEACTION_OFFSET))(this, E137857F053F828C);
		}

		::System::Boolean IsCurrentSceneNpc()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SELECTATLANDPOINTNODE_ISCURRENTSCENENPC_OFFSET))(this);
		}

		::System::Void StopActionLine()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SELECTATLANDPOINTNODE_STOPACTIONLINE_OFFSET))(this);
		}

		::System::Void StartSelectedQuery()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SELECTATLANDPOINTNODE_STARTSELECTEDQUERY_OFFSET))(this);
		}

		::System::Void ClearOutputs()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SELECTATLANDPOINTNODE_CLEAROUTPUTS_OFFSET))(this);
		}

		::System::Boolean PrepareRuntime(::System::String*& BF2D9C596B514F72)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SELECTATLANDPOINTNODE_PREPARERUNTIME_OFFSET))(this, BF2D9C596B514F72);
		}

		::miHoYo::HYG::AI::BT::NpcActionPointPhase get_Phase()
		{
			return ((::miHoYo::HYG::AI::BT::NpcActionPointPhase(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SELECTATLANDPOINTNODE_GET_PHASE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SELECTATLANDPOINTNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Void Terminate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SELECTATLANDPOINTNODE_TERMINATE_OFFSET))(this);
		}

		::F007DC6D2BF25E2A* get_RepData()
		{
			return ((::F007DC6D2BF25E2A*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SELECTATLANDPOINTNODE_GET_REPDATA_OFFSET))(this);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeResult Update(::System::Single E137857F053F828C)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeResult(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SELECTATLANDPOINTNODE_UPDATE_OFFSET))(this, E137857F053F828C);
		}

		::System::Void Abort(::System::String* ABF0A19B81CAB3C5)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SELECTATLANDPOINTNODE_ABORT_OFFSET))(this, ABF0A19B81CAB3C5);
		}

		::System::Void UpdateQuery(::System::Single E137857F053F828C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SELECTATLANDPOINTNODE_UPDATEQUERY_OFFSET))(this, E137857F053F828C);
		}

		::System::Void __iFixBaseProxy_Resume()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SELECTATLANDPOINTNODE___IFIXBASEPROXY_RESUME_OFFSET))(this);
		}

		::System::Boolean CanMatchNpcAtl(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SELECTATLANDPOINTNODE_CANMATCHNPCATL_OFFSET))(this, AF861BD530DB4C30);
		}

		static ::Il2CppArray<::miHoYo::HYG::AI::BT::BehaviourTreeNode*>* CompactChildren(::Il2CppArray<::miHoYo::HYG::AI::BT::BehaviourTreeNode*>* FF5AAF055857F95C, ::miHoYo::HYG::AI::BT::BehaviourTreeNode* B3833554704017BC)
		{
			return ((::Il2CppArray<::miHoYo::HYG::AI::BT::BehaviourTreeNode*>*(*)(::Il2CppArray<::miHoYo::HYG::AI::BT::BehaviourTreeNode*>*, ::miHoYo::HYG::AI::BT::BehaviourTreeNode*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SELECTATLANDPOINTNODE_COMPACTCHILDREN_OFFSET))(FF5AAF055857F95C, B3833554704017BC);
		}

		::System::Void __iFixBaseProxy_Pause()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SELECTATLANDPOINTNODE___IFIXBASEPROXY_PAUSE_OFFSET))(this);
		}

		::System::Void SelectAction()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SELECTATLANDPOINTNODE_SELECTACTION_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Break()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SELECTATLANDPOINTNODE___IFIXBASEPROXY_BREAK_OFFSET))(this);
		}

		::System::Void AttemptFailed(::System::String* ABF0A19B81CAB3C5)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SELECTATLANDPOINTNODE_ATTEMPTFAILED_OFFSET))(this, ABF0A19B81CAB3C5);
		}

		::System::Void EnterDefault(::System::String* ABF0A19B81CAB3C5)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SELECTATLANDPOINTNODE_ENTERDEFAULT_OFFSET))(this, ABF0A19B81CAB3C5);
		}

		::System::Void set_LastStatus(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SELECTATLANDPOINTNODE_SET_LASTSTATUS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean BindOutputs(::System::String*& BF2D9C596B514F72)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SELECTATLANDPOINTNODE_BINDOUTPUTS_OFFSET))(this, BF2D9C596B514F72);
		}

		::Il2CppArray<::miHoYo::HYG::AI::BT::BeTreeNodeLine*>* get_Sublines()
		{
			return ((::Il2CppArray<::miHoYo::HYG::AI::BT::BeTreeNodeLine*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SELECTATLANDPOINTNODE_GET_SUBLINES_OFFSET))(this);
		}

		::miHoYo::HYG::AI::BT::BeTreeNodeLine* get_ActiveLine()
		{
			return ((::miHoYo::HYG::AI::BT::BeTreeNodeLine*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SELECTATLANDPOINTNODE_GET_ACTIVELINE_OFFSET))(this);
		}

		::System::String* get_LastStatus()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SELECTATLANDPOINTNODE_GET_LASTSTATUS_OFFSET))(this);
		}
	};
}
