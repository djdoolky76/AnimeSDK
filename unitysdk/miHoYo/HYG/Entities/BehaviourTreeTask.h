#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/AI/BT/BehaviourTreeResult.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/BtTaskCommandType.h"
#include "unitysdk/miHoYo/HYG/GameSceneAccessor.h"

namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::AI::BT { class BeTreeNodeLine; }
namespace miHoYo::HYG::AI::BT { class BehaviourTree; }
namespace miHoYo::HYG::AI::BT { class BehaviourTreeGraph; }
namespace miHoYo::HYG::AI::BT { class BehaviourTreeInitializer; }
namespace miHoYo::HYG::AI::BT { class BehaviourTreeNode; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::Entities { class LCBehaviourTree; }

#define MIHOYO_HYG_ENTITIES_BEHAVIOURTREETASK_BREAK_OFFSET UNITYSDK_OFFSET(0x8BA2460)
#define MIHOYO_HYG_ENTITIES_BEHAVIOURTREETASK_BUILDRUNTIMEBEHAVIOURTREE_OFFSET UNITYSDK_OFFSET(0x8BA3360)
#define MIHOYO_HYG_ENTITIES_BEHAVIOURTREETASK_COMPLETEDEFERREDDISPOSE_OFFSET UNITYSDK_OFFSET(0x8BA2DA0)
#define MIHOYO_HYG_ENTITIES_BEHAVIOURTREETASK_DISPOSETREE_OFFSET UNITYSDK_OFFSET(0x8BA1D00)
#define MIHOYO_HYG_ENTITIES_BEHAVIOURTREETASK_EXECUTEENDACTION_OFFSET UNITYSDK_OFFSET(0x8BA2160)
#define MIHOYO_HYG_ENTITIES_BEHAVIOURTREETASK_FORCEEND_OFFSET UNITYSDK_OFFSET(0x8BA1AB0)
#define MIHOYO_HYG_ENTITIES_BEHAVIOURTREETASK_GETBEHAVIOURTREEGRAPH_OFFSET UNITYSDK_OFFSET(0x8BA2A60)
#define MIHOYO_HYG_ENTITIES_BEHAVIOURTREETASK_GETENTITY_OFFSET UNITYSDK_OFFSET(0x8BA23B0)
#define MIHOYO_HYG_ENTITIES_BEHAVIOURTREETASK_GET_BLACKBOARDID_OFFSET UNITYSDK_OFFSET(0x8BA1CF0)
#define MIHOYO_HYG_ENTITIES_BEHAVIOURTREETASK_GET_CANEXITNOW_OFFSET UNITYSDK_OFFSET(0x8BA2F10)
#define MIHOYO_HYG_ENTITIES_BEHAVIOURTREETASK_GET_COMMANDTYPE_OFFSET UNITYSDK_OFFSET(0x8BA2B00)
#define MIHOYO_HYG_ENTITIES_BEHAVIOURTREETASK_GET_CONFIGVARCONTEXT_OFFSET UNITYSDK_OFFSET(0x8BA2830)
#define MIHOYO_HYG_ENTITIES_BEHAVIOURTREETASK_GET_ISBROKEN_OFFSET UNITYSDK_OFFSET(0x8BA26A0)
#define MIHOYO_HYG_ENTITIES_BEHAVIOURTREETASK_GET_ISDESTROYED_OFFSET UNITYSDK_OFFSET(0x8BA2F20)
#define MIHOYO_HYG_ENTITIES_BEHAVIOURTREETASK_GET_ISFORCEEND_OFFSET UNITYSDK_OFFSET(0x8BA2F30)
#define MIHOYO_HYG_ENTITIES_BEHAVIOURTREETASK_GET_LCBEHAVIOURTREE_OFFSET UNITYSDK_OFFSET(0x8BA1AA0)
#define MIHOYO_HYG_ENTITIES_BEHAVIOURTREETASK_GET_OWNER_OFFSET UNITYSDK_OFFSET(0x8BA2D90)
#define MIHOYO_HYG_ENTITIES_BEHAVIOURTREETASK_GET_TREE_OFFSET UNITYSDK_OFFSET(0x8BA1A90)
#define MIHOYO_HYG_ENTITIES_BEHAVIOURTREETASK_ISCURLINEROOTNODE_OFFSET UNITYSDK_OFFSET(0x8BA26B0)
#define MIHOYO_HYG_ENTITIES_BEHAVIOURTREETASK_PAUSE_OFFSET UNITYSDK_OFFSET(0x8BA29B0)
#define MIHOYO_HYG_ENTITIES_BEHAVIOURTREETASK_PUSHBTLINE_OFFSET UNITYSDK_OFFSET(0x8BA2E60)
#define MIHOYO_HYG_ENTITIES_BEHAVIOURTREETASK_PUSHCURNODE_OFFSET UNITYSDK_OFFSET(0x8BA2840)
#define MIHOYO_HYG_ENTITIES_BEHAVIOURTREETASK_REMOVESUBGRAPHBOARDS_OFFSET UNITYSDK_OFFSET(0x8BA1F40)
#define MIHOYO_HYG_ENTITIES_BEHAVIOURTREETASK_RESTARTBYHOTRELOAD_OFFSET UNITYSDK_OFFSET(0x8BA19F0)
#define MIHOYO_HYG_ENTITIES_BEHAVIOURTREETASK_RESUME_OFFSET UNITYSDK_OFFSET(0x8BA22F0)
#define MIHOYO_HYG_ENTITIES_BEHAVIOURTREETASK_RUN_OFFSET UNITYSDK_OFFSET(0x8BA2F40)
#define MIHOYO_HYG_ENTITIES_BEHAVIOURTREETASK_SETAIPERCEPTIONCONDITIONGUID_OFFSET UNITYSDK_OFFSET(0x8BA2900)
#define MIHOYO_HYG_ENTITIES_BEHAVIOURTREETASK_SETCANEXITNOW_OFFSET UNITYSDK_OFFSET(0x8BA2BB0)
#define MIHOYO_HYG_ENTITIES_BEHAVIOURTREETASK_SETENDACTION_OFFSET UNITYSDK_OFFSET(0x8BA2230)
#define MIHOYO_HYG_ENTITIES_BEHAVIOURTREETASK_SETTASKFINISH_OFFSET UNITYSDK_OFFSET(0x8BA2B10)
#define MIHOYO_HYG_ENTITIES_BEHAVIOURTREETASK_SET_ISDESTROYED_OFFSET UNITYSDK_OFFSET(0x8BA2820)
#define MIHOYO_HYG_ENTITIES_BEHAVIOURTREETASK_SET_TREE_OFFSET UNITYSDK_OFFSET(0x8BA22E0)
#define MIHOYO_HYG_ENTITIES_BEHAVIOURTREETASK_TERMINATEANDDESTROY_OFFSET UNITYSDK_OFFSET(0x8BA1B60)
#define MIHOYO_HYG_ENTITIES_BEHAVIOURTREETASK_TERMINATEINPLACE_OFFSET UNITYSDK_OFFSET(0x8BA2770)
#define MIHOYO_HYG_ENTITIES_BEHAVIOURTREETASK__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8BA2C50)
#define MIHOYO_HYG_ENTITIES_BEHAVIOURTREETASK__CTOR_OFFSET UNITYSDK_OFFSET(0x8BA2510)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int BehaviourTreeTask_TypeDefinitionIndex = 20708;

	class BehaviourTreeTask : public ::System::Object
	{
	public:
		::System::Action_1<::miHoYo::HYG::Entities::BehaviourTreeTask*>* _endAction; // 0x10
		::miHoYo::HYG::Entities::LCBehaviourTree* _lcBehaviourTree; // 0x18
		::miHoYo::HYG::AI::BT::BeTreeNodeLine* _curLine; // 0x20
		::miHoYo::HYG::AI::BT::BehaviourTree* _Tree_k__BackingField; // 0x28
		::miHoYo::HYG::AI::BT::BehaviourTreeGraph* _behaviourTreeGraph; // 0x30
		::miHoYo::HYG::DataSharing::ConfigVarContext* _configVarContext; // 0x38
		::System::UInt32 _blackBoardId; // 0x40
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::Entities::Entity _owner; // 0x48
		::System::Boolean _IsDestroyed_k__BackingField; // 0x58
		::System::Boolean _isBroken; // 0x59
		::System::Boolean _isForceEnd; // 0x5A
		::System::Boolean _isTaskFinish; // 0x5B
		::miHoYo::HYG::BtTaskCommandType _commandType; // 0x5C
		::System::Boolean _isInsideRun; // 0x60
		::System::Boolean _canExitNow; // 0x61
		::System::Boolean _disposeTreeAfterRun; // 0x62
		::System::Boolean _disposeTreeRemoveBlackboard; // 0x63
		::System::Boolean _isEndActionExecuted; // 0x64

		::System::Void _ctor(::miHoYo::HYG::Entities::LCBehaviourTree* FC56898E9F579540, ::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::miHoYo::HYG::GameSceneAccessor E15E6FFE3340D730, ::miHoYo::HYG::AI::BT::BehaviourTreeGraph* AEC07D098ABA3908, ::miHoYo::HYG::AI::BT::BehaviourTreeInitializer* EEE38D9D7BCB0601)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::LCBehaviourTree*, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::GameSceneAccessor, ::miHoYo::HYG::AI::BT::BehaviourTreeGraph*, ::miHoYo::HYG::AI::BT::BehaviourTreeInitializer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BEHAVIOURTREETASK__CTOR_OFFSET))(this, FC56898E9F579540, EE32B1CCBFAD5A5B, E15E6FFE3340D730, AEC07D098ABA3908, EEE38D9D7BCB0601);
		}

		::System::Void _ctor_1(::miHoYo::HYG::Entities::LCBehaviourTree* F26BA8C24F047DB3, ::System::UInt32 A9CE9A6FC5430C21, ::miHoYo::HYG::AI::BT::BehaviourTreeGraph* B9480CA17D5C4EE5, ::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::miHoYo::HYG::GameSceneAccessor E15E6FFE3340D730)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::LCBehaviourTree*, ::System::UInt32, ::miHoYo::HYG::AI::BT::BehaviourTreeGraph*, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::GameSceneAccessor))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BEHAVIOURTREETASK__CTOR_1_OFFSET))(this, F26BA8C24F047DB3, A9CE9A6FC5430C21, B9480CA17D5C4EE5, EE32B1CCBFAD5A5B, E15E6FFE3340D730);
		}

		::System::Void RestartByHotReload()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BEHAVIOURTREETASK_RESTARTBYHOTRELOAD_OFFSET))(this);
		}

		::miHoYo::HYG::AI::BT::BehaviourTree* get_Tree()
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTree*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BEHAVIOURTREETASK_GET_TREE_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::LCBehaviourTree* get_LCBehaviourTree()
		{
			return ((::miHoYo::HYG::Entities::LCBehaviourTree*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BEHAVIOURTREETASK_GET_LCBEHAVIOURTREE_OFFSET))(this);
		}

		::System::Void ForceEnd()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BEHAVIOURTREETASK_FORCEEND_OFFSET))(this);
		}

		::System::UInt32 get_BlackBoardId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BEHAVIOURTREETASK_GET_BLACKBOARDID_OFFSET))(this);
		}

		::System::Void DisposeTree(::System::Boolean AE92426C3D36C96A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BEHAVIOURTREETASK_DISPOSETREE_OFFSET))(this, AE92426C3D36C96A);
		}

		::System::Void SetEndAction(::System::Action_1<::miHoYo::HYG::Entities::BehaviourTreeTask*>* B68FE63E3C4511BA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::miHoYo::HYG::Entities::BehaviourTreeTask*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BEHAVIOURTREETASK_SETENDACTION_OFFSET))(this, B68FE63E3C4511BA);
		}

		::System::Void set_Tree(::miHoYo::HYG::AI::BT::BehaviourTree* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::AI::BT::BehaviourTree*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BEHAVIOURTREETASK_SET_TREE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Resume()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BEHAVIOURTREETASK_RESUME_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::Entity GetEntity()
		{
			return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BEHAVIOURTREETASK_GETENTITY_OFFSET))(this);
		}

		::System::Void Break()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BEHAVIOURTREETASK_BREAK_OFFSET))(this);
		}

		::System::Boolean get_IsBroken()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BEHAVIOURTREETASK_GET_ISBROKEN_OFFSET))(this);
		}

		::System::Boolean IsCurLineRootNode(::miHoYo::HYG::AI::BT::BehaviourTreeNode* B689296A1EA608B3)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::AI::BT::BehaviourTreeNode*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BEHAVIOURTREETASK_ISCURLINEROOTNODE_OFFSET))(this, B689296A1EA608B3);
		}

		::System::Void TerminateAndDestroy(::System::Boolean AE92426C3D36C96A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BEHAVIOURTREETASK_TERMINATEANDDESTROY_OFFSET))(this, AE92426C3D36C96A);
		}

		::System::Void set_IsDestroyed(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BEHAVIOURTREETASK_SET_ISDESTROYED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ExecuteEndAction()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BEHAVIOURTREETASK_EXECUTEENDACTION_OFFSET))(this);
		}

		::miHoYo::HYG::DataSharing::ConfigVarContext* get_ConfigVarContext()
		{
			return ((::miHoYo::HYG::DataSharing::ConfigVarContext*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BEHAVIOURTREETASK_GET_CONFIGVARCONTEXT_OFFSET))(this);
		}

		::System::Void PushCurNode(::miHoYo::HYG::AI::BT::BehaviourTreeNode* B689296A1EA608B3)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::AI::BT::BehaviourTreeNode*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BEHAVIOURTREETASK_PUSHCURNODE_OFFSET))(this, B689296A1EA608B3);
		}

		::System::Void TerminateInPlace()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BEHAVIOURTREETASK_TERMINATEINPLACE_OFFSET))(this);
		}

		::System::Void SetAiPerceptionConditionGuid(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BEHAVIOURTREETASK_SETAIPERCEPTIONCONDITIONGUID_OFFSET))(this, FACD45542242DFC4);
		}

		::System::Void Pause()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BEHAVIOURTREETASK_PAUSE_OFFSET))(this);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeGraph* GetBehaviourTreeGraph()
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeGraph*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BEHAVIOURTREETASK_GETBEHAVIOURTREEGRAPH_OFFSET))(this);
		}

		::miHoYo::HYG::BtTaskCommandType get_CommandType()
		{
			return ((::miHoYo::HYG::BtTaskCommandType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BEHAVIOURTREETASK_GET_COMMANDTYPE_OFFSET))(this);
		}

		::System::Void SetTaskFinish(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BEHAVIOURTREETASK_SETTASKFINISH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SetCanExitNow(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BEHAVIOURTREETASK_SETCANEXITNOW_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::Entities::Entity get_Owner()
		{
			return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BEHAVIOURTREETASK_GET_OWNER_OFFSET))(this);
		}

		::System::Void CompleteDeferredDispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BEHAVIOURTREETASK_COMPLETEDEFERREDDISPOSE_OFFSET))(this);
		}

		::miHoYo::HYG::AI::BT::BeTreeNodeLine* PushBtLine(::miHoYo::HYG::AI::BT::BeTreeNodeLine* FE365B8C6E97B6BF)
		{
			return ((::miHoYo::HYG::AI::BT::BeTreeNodeLine*(*)(::PVOID, ::miHoYo::HYG::AI::BT::BeTreeNodeLine*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BEHAVIOURTREETASK_PUSHBTLINE_OFFSET))(this, FE365B8C6E97B6BF);
		}

		::System::Boolean get_CanExitNow()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BEHAVIOURTREETASK_GET_CANEXITNOW_OFFSET))(this);
		}

		::System::Boolean get_IsDestroyed()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BEHAVIOURTREETASK_GET_ISDESTROYED_OFFSET))(this);
		}

		::System::Boolean get_IsForceEnd()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BEHAVIOURTREETASK_GET_ISFORCEEND_OFFSET))(this);
		}

		::System::Void RemoveSubgraphBoards()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BEHAVIOURTREETASK_REMOVESUBGRAPHBOARDS_OFFSET))(this);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeResult Run(::System::Single E137857F053F828C)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeResult(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BEHAVIOURTREETASK_RUN_OFFSET))(this, E137857F053F828C);
		}

		static ::miHoYo::HYG::Entities::BehaviourTreeTask* BuildRuntimeBehaviourTree(::miHoYo::HYG::Entities::LCBehaviourTree* FC56898E9F579540, ::System::Collections::Generic::List_1<::miHoYo::HYG::AI::BT::BehaviourTreeInitializer*>* FFC99921FEB77E8D, ::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::miHoYo::HYG::GameSceneAccessor E15E6FFE3340D730)
		{
			return ((::miHoYo::HYG::Entities::BehaviourTreeTask*(*)(::miHoYo::HYG::Entities::LCBehaviourTree*, ::System::Collections::Generic::List_1<::miHoYo::HYG::AI::BT::BehaviourTreeInitializer*>*, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::GameSceneAccessor))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BEHAVIOURTREETASK_BUILDRUNTIMEBEHAVIOURTREE_OFFSET))(FC56898E9F579540, FFC99921FEB77E8D, B57A48BA7F25F541, E15E6FFE3340D730);
		}
	};
}
