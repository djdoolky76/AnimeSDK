#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/BehaviourTreeResult.h"
#include "unitysdk/miHoYo/HYG/AI/BT/LeafNode.h"

class E7C83AAE74622CEE;
class F007DC6D2BF25E2A;
namespace miHoYo::HYG::AI::BT { class BehaviourTree; }
namespace miHoYo::HYG::AI::BT { class BehaviourTreeGraph; }
namespace miHoYo::HYG::AI::BT { class CfgBTSubGraphNode; }
namespace miHoYo::HYG::DataSharing { class BbVarParams; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_AI_BT_SUBGRAPHNODE_AFTERMIRROREDSYNC_OFFSET UNITYSDK_OFFSET(0xC73F2B0)
#define MIHOYO_HYG_AI_BT_SUBGRAPHNODE_BREAK_OFFSET UNITYSDK_OFFSET(0xC73FD30)
#define MIHOYO_HYG_AI_BT_SUBGRAPHNODE_ENSURETREEDESTROYREGISTERED_OFFSET UNITYSDK_OFFSET(0xC73F8E0)
#define MIHOYO_HYG_AI_BT_SUBGRAPHNODE_FINALIZE_OFFSET UNITYSDK_OFFSET(0xC73F260)
#define MIHOYO_HYG_AI_BT_SUBGRAPHNODE_GETREDIRECTTREE_OFFSET UNITYSDK_OFFSET(0xC73F9E0)
#define MIHOYO_HYG_AI_BT_SUBGRAPHNODE_GET_REPDATA_OFFSET UNITYSDK_OFFSET(0xC73FE00)
#define MIHOYO_HYG_AI_BT_SUBGRAPHNODE_GET_SUBGRAPHBLACKBOARDGUID_OFFSET UNITYSDK_OFFSET(0xC73FDE0)
#define MIHOYO_HYG_AI_BT_SUBGRAPHNODE_GET_SUBGRAPHCONFIGVARCTX_OFFSET UNITYSDK_OFFSET(0xC73FF70)
#define MIHOYO_HYG_AI_BT_SUBGRAPHNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xC7400B0)
#define MIHOYO_HYG_AI_BT_SUBGRAPHNODE_INIT_OFFSET UNITYSDK_OFFSET(0xC73F350)
#define MIHOYO_HYG_AI_BT_SUBGRAPHNODE_ONTREEDESTROY_OFFSET UNITYSDK_OFFSET(0xC73FF80)
#define MIHOYO_HYG_AI_BT_SUBGRAPHNODE_PAUSE_OFFSET UNITYSDK_OFFSET(0xC73FE10)
#define MIHOYO_HYG_AI_BT_SUBGRAPHNODE_RESUME_OFFSET UNITYSDK_OFFSET(0xC73FEC0)
#define MIHOYO_HYG_AI_BT_SUBGRAPHNODE_SET_REPDATA_OFFSET UNITYSDK_OFFSET(0xC73F270)
#define MIHOYO_HYG_AI_BT_SUBGRAPHNODE_UPDATE_OFFSET UNITYSDK_OFFSET(0xC740250)
#define MIHOYO_HYG_AI_BT_SUBGRAPHNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC73F220)
#define MIHOYO_HYG_AI_BT_SUBGRAPHNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xC73FDF0)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int SubGraphNode_TypeDefinitionIndex = 14021;

	class SubGraphNode : public ::miHoYo::HYG::AI::BT::LeafNode
	{
	public:
		::miHoYo::HYG::AI::BT::CfgBTSubGraphNode* _cfg; // 0x50
		::miHoYo::HYG::AI::BT::BehaviourTree* _curTree; // 0x58
		::miHoYo::HYG::DataSharing::ConfigVarContext* _subGraphConfigVarCtx; // 0x60
		::miHoYo::HYG::DataSharing::BbVarParams* _redirectParams; // 0x68
		::E7C83AAE74622CEE* _mdData; // 0x70
		::System::Boolean _isInited; // 0x78
		::System::Boolean _treeDestroyRegistered; // 0x79

		::System::Void _ctor(::System::Int32 A49D34EC4D431153, ::miHoYo::HYG::AI::BT::CfgBTSubGraphNode* A9FF222B598023D1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::AI::BT::CfgBTSubGraphNode*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SUBGRAPHNODE__CTOR_OFFSET))(this, A49D34EC4D431153, A9FF222B598023D1);
		}

		::System::Void Finalize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SUBGRAPHNODE_FINALIZE_OFFSET))(this);
		}

		::System::Void set_RepData(::F007DC6D2BF25E2A* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::F007DC6D2BF25E2A*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SUBGRAPHNODE_SET_REPDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void AfterMirroredSync()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SUBGRAPHNODE_AFTERMIRROREDSYNC_OFFSET))(this);
		}

		::System::Void EnsureTreeDestroyRegistered()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SUBGRAPHNODE_ENSURETREEDESTROYREGISTERED_OFFSET))(this);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeGraph* GetReDirectTree()
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeGraph*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SUBGRAPHNODE_GETREDIRECTTREE_OFFSET))(this);
		}

		::System::Void Break()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SUBGRAPHNODE_BREAK_OFFSET))(this);
		}

		::System::UInt32 get_SubgraphBlackBoardGuid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SUBGRAPHNODE_GET_SUBGRAPHBLACKBOARDGUID_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SUBGRAPHNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::F007DC6D2BF25E2A* get_RepData()
		{
			return ((::F007DC6D2BF25E2A*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SUBGRAPHNODE_GET_REPDATA_OFFSET))(this);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SUBGRAPHNODE_INIT_OFFSET))(this);
		}

		::System::Void Pause()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SUBGRAPHNODE_PAUSE_OFFSET))(this);
		}

		::System::Void Resume()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SUBGRAPHNODE_RESUME_OFFSET))(this);
		}

		::miHoYo::HYG::DataSharing::ConfigVarContext* get_SubGraphConfigVarCtx()
		{
			return ((::miHoYo::HYG::DataSharing::ConfigVarContext*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SUBGRAPHNODE_GET_SUBGRAPHCONFIGVARCTX_OFFSET))(this);
		}

		::System::Void OnTreeDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SUBGRAPHNODE_ONTREEDESTROY_OFFSET))(this);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SUBGRAPHNODE_INITIALIZE_OFFSET))(this);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeResult Update(::System::Single E137857F053F828C)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeResult(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SUBGRAPHNODE_UPDATE_OFFSET))(this, E137857F053F828C);
		}
	};
}
