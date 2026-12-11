#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/AI/BT/BehaviourTreeResult.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameSceneAccessor.h"

namespace System { class Action; }
namespace System { class String; }
namespace miHoYo::HYG::AI::BT { class BehaviourTree; }
namespace miHoYo::HYG::AI::BT { class BehaviourTreeGraph; }
namespace miHoYo::HYG::AI::BT { class BehaviourTreeNodeRunningData; }
namespace miHoYo::HYG::AI::BT { class BtCreateContext; }
namespace miHoYo::HYG::DataSharing { class BlackboardVar; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { class IConfigVar; }
namespace miHoYo::HYG::DataSharing { class MirroredUnion; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }
namespace miHoYo::HYG::Entities { class BehaviourTreeTask; }

#define MIHOYO_HYG_AI_BT_BEHAVIOURTREENODE_ADDTREEONDESTROY_OFFSET UNITYSDK_OFFSET(0xAB99310)
#define MIHOYO_HYG_AI_BT_BEHAVIOURTREENODE_BACKWARDPROCESS_OFFSET UNITYSDK_OFFSET(0xAB98660)
#define MIHOYO_HYG_AI_BT_BEHAVIOURTREENODE_BUILDBYCONTEXT_OFFSET UNITYSDK_OFFSET(0xAB97E50)
#define MIHOYO_HYG_AI_BT_BEHAVIOURTREENODE_FINALIZE_OFFSET UNITYSDK_OFFSET(0xAB97FB0)
#define MIHOYO_HYG_AI_BT_BEHAVIOURTREENODE_GETENTITY_OFFSET UNITYSDK_OFFSET(0xAB98E30)
#define MIHOYO_HYG_AI_BT_BEHAVIOURTREENODE_GETLOCALPLAYER_OFFSET UNITYSDK_OFFSET(0xAB98290)
#define MIHOYO_HYG_AI_BT_BEHAVIOURTREENODE_GETNODEINFO_OFFSET UNITYSDK_OFFSET(0xAB97DB0)
#define MIHOYO_HYG_AI_BT_BEHAVIOURTREENODE_GETUNION_OFFSET UNITYSDK_OFFSET(0xAB97CE0)
#define MIHOYO_HYG_AI_BT_BEHAVIOURTREENODE_GET_AGENT_OFFSET UNITYSDK_OFFSET(0xAB99550)
#define MIHOYO_HYG_AI_BT_BEHAVIOURTREENODE_GET_NODEINDEX_OFFSET UNITYSDK_OFFSET(0xAB97FA0)
#define MIHOYO_HYG_AI_BT_BEHAVIOURTREENODE_GET_RUNNINGDATA_OFFSET UNITYSDK_OFFSET(0xAB98870)
#define MIHOYO_HYG_AI_BT_BEHAVIOURTREENODE_GET_SCENE_OFFSET UNITYSDK_OFFSET(0xAB98D60)
#define MIHOYO_HYG_AI_BT_BEHAVIOURTREENODE_GET_TREE_OFFSET UNITYSDK_OFFSET(0xAB97CD0)
#define MIHOYO_HYG_AI_BT_BEHAVIOURTREENODE_INITCHILD_OFFSET UNITYSDK_OFFSET(0xAB993D0)
#define MIHOYO_HYG_AI_BT_BEHAVIOURTREENODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xAB99100)
#define MIHOYO_HYG_AI_BT_BEHAVIOURTREENODE_INITTREE_OFFSET UNITYSDK_OFFSET(0xAB98CB0)
#define MIHOYO_HYG_AI_BT_BEHAVIOURTREENODE_ONCHILDRUN_OFFSET UNITYSDK_OFFSET(0xAB991A0)
#define MIHOYO_HYG_AI_BT_BEHAVIOURTREENODE_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xAB99270)
#define MIHOYO_HYG_AI_BT_BEHAVIOURTREENODE_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0xAB98D90)
#define MIHOYO_HYG_AI_BT_BEHAVIOURTREENODE_PRIVATEONCHILDRUN_OFFSET UNITYSDK_OFFSET(0xAB98500)
#define MIHOYO_HYG_AI_BT_BEHAVIOURTREENODE_RESULT_OFFSET UNITYSDK_OFFSET(0xAB97FD0)
#define MIHOYO_HYG_AI_BT_BEHAVIOURTREENODE_RUN_OFFSET UNITYSDK_OFFSET(0xAB988B0)
#define MIHOYO_HYG_AI_BT_BEHAVIOURTREENODE_SETNODEANDCHILDRENGRAY_OFFSET UNITYSDK_OFFSET(0xAB98440)
#define MIHOYO_HYG_AI_BT_BEHAVIOURTREENODE_SET_TREE_OFFSET UNITYSDK_OFFSET(0xAB97FC0)
#define MIHOYO_HYG_AI_BT_BEHAVIOURTREENODE_TERMINATEPARENTS_OFFSET UNITYSDK_OFFSET(0xAB99480)
#define MIHOYO_HYG_AI_BT_BEHAVIOURTREENODE_TERMINATE_OFFSET UNITYSDK_OFFSET(0xAB98790)
#define MIHOYO_HYG_AI_BT_BEHAVIOURTREENODE_TRYGETBLACKBOARDVAR_OFFSET UNITYSDK_OFFSET(0xAB98350)
#define MIHOYO_HYG_AI_BT_BEHAVIOURTREENODE_TRYGETENTITY_1_OFFSET UNITYSDK_OFFSET(0xAB98F10)
#define MIHOYO_HYG_AI_BT_BEHAVIOURTREENODE_TRYGETENTITY_OFFSET UNITYSDK_OFFSET(0xAB98080)
#define MIHOYO_HYG_AI_BT_BEHAVIOURTREENODE__CTOR_OFFSET UNITYSDK_OFFSET(0xAB98880)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int BehaviourTreeNode_TypeDefinitionIndex = 4375;

	class BehaviourTreeNode : public ::System::Object
	{
	public:
		::miHoYo::HYG::Entities::BehaviourTreeTask* _agent; // 0x10
		::miHoYo::HYG::AI::BT::BehaviourTree* _Tree_k__BackingField; // 0x18
		::miHoYo::HYG::DataSharing::ConfigVarContext* configVarContext; // 0x20
		::miHoYo::HYG::AI::BT::BehaviourTreeNode* parent; // 0x28
		::miHoYo::HYG::AI::BT::BehaviourTreeNodeRunningData* _RunningData_k__BackingField; // 0x30
		::miHoYo::HYG::AI::BT::BehaviourTreeGraph* cfgGraph; // 0x38
		::System::Int32 cfgIndex; // 0x40
		::System::Boolean _exactRunning; // 0x44
		::System::Byte _padding0[0x3];
		::System::Int32 _nodeIndex; // 0x48

		::System::Void _ctor(::System::Int32 AD780A4465C69E6C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BEHAVIOURTREENODE__CTOR_OFFSET))(this, AD780A4465C69E6C);
		}

		::miHoYo::HYG::AI::BT::BehaviourTree* get_Tree()
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTree*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BEHAVIOURTREENODE_GET_TREE_OFFSET))(this);
		}

		::System::Void GetUnion(::miHoYo::HYG::DataSharing::IConfigVar* FD558DFFEE66F902, ::miHoYo::HYG::DataSharing::MirroredUnion* F4FA8067647EA5DE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::IConfigVar*, ::miHoYo::HYG::DataSharing::MirroredUnion*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BEHAVIOURTREENODE_GETUNION_OFFSET))(this, FD558DFFEE66F902, F4FA8067647EA5DE);
		}

		::System::String* GetNodeInfo()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BEHAVIOURTREENODE_GETNODEINFO_OFFSET))(this);
		}

		::System::Void BuildByContext(::miHoYo::HYG::AI::BT::BtCreateContext* B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::AI::BT::BtCreateContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BEHAVIOURTREENODE_BUILDBYCONTEXT_OFFSET))(this, B3A520062982CAA4);
		}

		::System::Int32 get_nodeIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BEHAVIOURTREENODE_GET_NODEINDEX_OFFSET))(this);
		}

		::System::Void Finalize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BEHAVIOURTREENODE_FINALIZE_OFFSET))(this);
		}

		::System::Void set_Tree(::miHoYo::HYG::AI::BT::BehaviourTree* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::AI::BT::BehaviourTree*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BEHAVIOURTREENODE_SET_TREE_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeResult Result()
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeResult(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BEHAVIOURTREENODE_RESULT_OFFSET))(this);
		}

		::System::Boolean TryGetEntity(::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* FD558DFFEE66F902, ::miHoYo::HYG::Entities::Entity& EE32B1CCBFAD5A5B)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>*, ::miHoYo::HYG::Entities::Entity&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BEHAVIOURTREENODE_TRYGETENTITY_OFFSET))(this, FD558DFFEE66F902, EE32B1CCBFAD5A5B);
		}

		::miHoYo::HYG::Entities::Entity GetLocalPlayer()
		{
			return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BEHAVIOURTREENODE_GETLOCALPLAYER_OFFSET))(this);
		}

		::System::Boolean TryGetBlackboardVar(::System::UInt32 A4976DFCF4542F84, ::miHoYo::HYG::DataSharing::BlackboardVar*& EB18CECC42A61B57)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::DataSharing::BlackboardVar*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BEHAVIOURTREENODE_TRYGETBLACKBOARDVAR_OFFSET))(this, A4976DFCF4542F84, EB18CECC42A61B57);
		}

		::System::Void SetNodeAndChildrenGray(::System::Boolean B83D2004AC0DE90F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BEHAVIOURTREENODE_SETNODEANDCHILDRENGRAY_OFFSET))(this, B83D2004AC0DE90F);
		}

		::System::Void PrivateOnChildRun(::miHoYo::HYG::AI::BT::BehaviourTreeNode* E2CEC2A6690E15E9, ::miHoYo::HYG::AI::BT::BehaviourTreeResult F60224A0BF10C6B4, ::System::Single E137857F053F828C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::AI::BT::BehaviourTreeNode*, ::miHoYo::HYG::AI::BT::BehaviourTreeResult, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BEHAVIOURTREENODE_PRIVATEONCHILDRUN_OFFSET))(this, E2CEC2A6690E15E9, F60224A0BF10C6B4, E137857F053F828C);
		}

		::System::Void Terminate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BEHAVIOURTREENODE_TERMINATE_OFFSET))(this);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeNodeRunningData* get_RunningData()
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeNodeRunningData*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BEHAVIOURTREENODE_GET_RUNNINGDATA_OFFSET))(this);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeResult Run(::System::Single E137857F053F828C)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeResult(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BEHAVIOURTREENODE_RUN_OFFSET))(this, E137857F053F828C);
		}

		::System::Void BackwardProcess(::miHoYo::HYG::AI::BT::BehaviourTreeResult F60224A0BF10C6B4, ::System::Single E137857F053F828C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::AI::BT::BehaviourTreeResult, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BEHAVIOURTREENODE_BACKWARDPROCESS_OFFSET))(this, F60224A0BF10C6B4, E137857F053F828C);
		}

		::System::Void InitTree(::miHoYo::HYG::AI::BT::BehaviourTree* E1F8E9BA76D619CF)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::AI::BT::BehaviourTree*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BEHAVIOURTREENODE_INITTREE_OFFSET))(this, E1F8E9BA76D619CF);
		}

		::miHoYo::HYG::GameSceneAccessor get_Scene()
		{
			return ((::miHoYo::HYG::GameSceneAccessor(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BEHAVIOURTREENODE_GET_SCENE_OFFSET))(this);
		}

		static ::System::Boolean op_Implicit(::miHoYo::HYG::AI::BT::BehaviourTreeNode* B689296A1EA608B3)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::AI::BT::BehaviourTreeNode*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BEHAVIOURTREENODE_OP_IMPLICIT_OFFSET))(B689296A1EA608B3);
		}

		::miHoYo::HYG::Entities::Entity GetEntity(::System::UInt64 FACD45542242DFC4)
		{
			return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BEHAVIOURTREENODE_GETENTITY_OFFSET))(this, FACD45542242DFC4);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BEHAVIOURTREENODE_INITIALIZE_OFFSET))(this);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeResult OnChildRun(::miHoYo::HYG::AI::BT::BehaviourTreeNode* E2CEC2A6690E15E9, ::miHoYo::HYG::AI::BT::BehaviourTreeResult F60224A0BF10C6B4, ::System::Single E137857F053F828C, ::System::Boolean& E04ADE9B4A538C63)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeResult(*)(::PVOID, ::miHoYo::HYG::AI::BT::BehaviourTreeNode*, ::miHoYo::HYG::AI::BT::BehaviourTreeResult, ::System::Single, ::System::Boolean&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BEHAVIOURTREENODE_ONCHILDRUN_OFFSET))(this, E2CEC2A6690E15E9, F60224A0BF10C6B4, E137857F053F828C, E04ADE9B4A538C63);
		}

		::System::Void OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BEHAVIOURTREENODE_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}

		::System::Void AddTreeOnDestroy(::System::Action* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BEHAVIOURTREENODE_ADDTREEONDESTROY_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Boolean TryGetEntity_1(::System::UInt64 FACD45542242DFC4, ::miHoYo::HYG::Entities::Entity& EE32B1CCBFAD5A5B)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt64, ::miHoYo::HYG::Entities::Entity&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BEHAVIOURTREENODE_TRYGETENTITY_1_OFFSET))(this, FACD45542242DFC4, EE32B1CCBFAD5A5B);
		}

		::System::Void InitChild(::miHoYo::HYG::AI::BT::BehaviourTreeNode* E2CEC2A6690E15E9)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::AI::BT::BehaviourTreeNode*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BEHAVIOURTREENODE_INITCHILD_OFFSET))(this, E2CEC2A6690E15E9);
		}

		::System::Void TerminateParents(::miHoYo::HYG::AI::BT::BehaviourTreeNode* BC540AF61DCC47B7)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::AI::BT::BehaviourTreeNode*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BEHAVIOURTREENODE_TERMINATEPARENTS_OFFSET))(this, BC540AF61DCC47B7);
		}

		::miHoYo::HYG::Entities::BehaviourTreeTask* get_Agent()
		{
			return ((::miHoYo::HYG::Entities::BehaviourTreeTask*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BEHAVIOURTREENODE_GET_AGENT_OFFSET))(this);
		}
	};
}
