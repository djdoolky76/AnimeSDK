#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/AI/BT/BehaviourTreeResult.h"

namespace System { class Action; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::AI::BT { class BeTreeNodeLine; }
namespace miHoYo::HYG::AI::BT { class BehaviourTreeGraph; }
namespace miHoYo::HYG::AI::BT { class BehaviourTreeNode; }
namespace miHoYo::HYG::AI::BT { class BtCreateContext; }

#define MIHOYO_HYG_AI_BT_BEHAVIOURTREE_ADDTREEONDESTROY_OFFSET UNITYSDK_OFFSET(0xA2795A0)
#define MIHOYO_HYG_AI_BT_BEHAVIOURTREE_BEFOREDEALLOCATE_OFFSET UNITYSDK_OFFSET(0xA279240)
#define MIHOYO_HYG_AI_BT_BEHAVIOURTREE_BREAK_OFFSET UNITYSDK_OFFSET(0xA279780)
#define MIHOYO_HYG_AI_BT_BEHAVIOURTREE_BUILDTREEDICT_OFFSET UNITYSDK_OFFSET(0xA279A40)
#define MIHOYO_HYG_AI_BT_BEHAVIOURTREE_CLEARSUBGRAPHBOARDS_OFFSET UNITYSDK_OFFSET(0xA279190)
#define MIHOYO_HYG_AI_BT_BEHAVIOURTREE_DESTROY_OFFSET UNITYSDK_OFFSET(0xA278E00)
#define MIHOYO_HYG_AI_BT_BEHAVIOURTREE_GETNODEBYINDEX_OFFSET UNITYSDK_OFFSET(0xA278B50)
#define MIHOYO_HYG_AI_BT_BEHAVIOURTREE_GETRESULT_OFFSET UNITYSDK_OFFSET(0xA279990)
#define MIHOYO_HYG_AI_BT_BEHAVIOURTREE_GET_GRAPH_OFFSET UNITYSDK_OFFSET(0xA279770)
#define MIHOYO_HYG_AI_BT_BEHAVIOURTREE_GET_ISPAUSED_OFFSET UNITYSDK_OFFSET(0xA2793F0)
#define MIHOYO_HYG_AI_BT_BEHAVIOURTREE_GET_NODECOUNT_OFFSET UNITYSDK_OFFSET(0xA279840)
#define MIHOYO_HYG_AI_BT_BEHAVIOURTREE_GET_ROOTLINE_OFFSET UNITYSDK_OFFSET(0xA279400)
#define MIHOYO_HYG_AI_BT_BEHAVIOURTREE_GET_ROOT_OFFSET UNITYSDK_OFFSET(0xA278B30)
#define MIHOYO_HYG_AI_BT_BEHAVIOURTREE_GET_SUBGRAPHBOARDIDS_OFFSET UNITYSDK_OFFSET(0xA278DF0)
#define MIHOYO_HYG_AI_BT_BEHAVIOURTREE_INITIALIZEBEHAVIOURTREESTATE_OFFSET UNITYSDK_OFFSET(0xA279BC0)
#define MIHOYO_HYG_AI_BT_BEHAVIOURTREE_INIT_OFFSET UNITYSDK_OFFSET(0xA279850)
#define MIHOYO_HYG_AI_BT_BEHAVIOURTREE_PAUSE_OFFSET UNITYSDK_OFFSET(0xA278D30)
#define MIHOYO_HYG_AI_BT_BEHAVIOURTREE_REGISTERSUBGRAPHBOARD_OFFSET UNITYSDK_OFFSET(0xA279410)
#define MIHOYO_HYG_AI_BT_BEHAVIOURTREE_RESUME_OFFSET UNITYSDK_OFFSET(0xA2790D0)
#define MIHOYO_HYG_AI_BT_BEHAVIOURTREE_RUN_OFFSET UNITYSDK_OFFSET(0xA279000)
#define MIHOYO_HYG_AI_BT_BEHAVIOURTREE_SET_GRAPH_OFFSET UNITYSDK_OFFSET(0xA279980)
#define MIHOYO_HYG_AI_BT_BEHAVIOURTREE_SET_ROOTLINE_OFFSET UNITYSDK_OFFSET(0xA278C70)
#define MIHOYO_HYG_AI_BT_BEHAVIOURTREE_SET_ROOT_OFFSET UNITYSDK_OFFSET(0xA278B40)
#define MIHOYO_HYG_AI_BT_BEHAVIOURTREE_TERMINATE_OFFSET UNITYSDK_OFFSET(0xA278C80)
#define MIHOYO_HYG_AI_BT_BEHAVIOURTREE__CTOR_OFFSET UNITYSDK_OFFSET(0xA278C60)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int BehaviourTree_TypeDefinitionIndex = 24342;

	class BehaviourTree : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::UInt32>* _subgraphBoardIds; // 0x10
		::System::Collections::Generic::List_1<::System::Action*>* _treeOnDestroyList; // 0x18
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::miHoYo::HYG::AI::BT::BehaviourTreeNode*>* _treedict; // 0x20
		::miHoYo::HYG::AI::BT::BeTreeNodeLine* _RootLine_k__BackingField; // 0x28
		::miHoYo::HYG::AI::BT::BehaviourTreeGraph* _Graph_k__BackingField; // 0x30
		::miHoYo::HYG::AI::BT::BehaviourTreeNode* _root_k__BackingField; // 0x38
		::System::UInt64 npc; // 0x40
		::System::Boolean _isBreaked; // 0x48
		::System::Boolean _isPaused; // 0x49
		::System::Byte _padding0[0x2];
		::System::Int32 size; // 0x4C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BEHAVIOURTREE__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeNode* get_root()
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BEHAVIOURTREE_GET_ROOT_OFFSET))(this);
		}

		::System::Void set_root(::miHoYo::HYG::AI::BT::BehaviourTreeNode* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::AI::BT::BehaviourTreeNode*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BEHAVIOURTREE_SET_ROOT_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeNode* GetNodeByIndex(::System::Int32 A49D34EC4D431153)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeNode*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BEHAVIOURTREE_GETNODEBYINDEX_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void set_RootLine(::miHoYo::HYG::AI::BT::BeTreeNodeLine* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::AI::BT::BeTreeNodeLine*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BEHAVIOURTREE_SET_ROOTLINE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Terminate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BEHAVIOURTREE_TERMINATE_OFFSET))(this);
		}

		::System::Void Pause()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BEHAVIOURTREE_PAUSE_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* get_SubgraphBoardIds()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BEHAVIOURTREE_GET_SUBGRAPHBOARDIDS_OFFSET))(this);
		}

		::System::Void Destroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BEHAVIOURTREE_DESTROY_OFFSET))(this);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeResult Run(::System::Single E137857F053F828C)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeResult(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BEHAVIOURTREE_RUN_OFFSET))(this, E137857F053F828C);
		}

		::System::Void Resume()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BEHAVIOURTREE_RESUME_OFFSET))(this);
		}

		::System::Void ClearSubgraphBoards()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BEHAVIOURTREE_CLEARSUBGRAPHBOARDS_OFFSET))(this);
		}

		::System::Void BeforeDeallocate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BEHAVIOURTREE_BEFOREDEALLOCATE_OFFSET))(this);
		}

		::System::Boolean get_isPaused()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BEHAVIOURTREE_GET_ISPAUSED_OFFSET))(this);
		}

		::miHoYo::HYG::AI::BT::BeTreeNodeLine* get_RootLine()
		{
			return ((::miHoYo::HYG::AI::BT::BeTreeNodeLine*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BEHAVIOURTREE_GET_ROOTLINE_OFFSET))(this);
		}

		::System::Void RegisterSubgraphBoard(::System::UInt32 A3A7DFC7114C507E)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BEHAVIOURTREE_REGISTERSUBGRAPHBOARD_OFFSET))(this, A3A7DFC7114C507E);
		}

		::System::Void AddTreeOnDestroy(::System::Action* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BEHAVIOURTREE_ADDTREEONDESTROY_OFFSET))(this, B3D271288425E9AB);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeGraph* get_Graph()
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeGraph*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BEHAVIOURTREE_GET_GRAPH_OFFSET))(this);
		}

		::System::Void Break()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BEHAVIOURTREE_BREAK_OFFSET))(this);
		}

		::System::Int32 get_NodeCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BEHAVIOURTREE_GET_NODECOUNT_OFFSET))(this);
		}

		::System::Void Init(::miHoYo::HYG::AI::BT::BehaviourTreeGraph* B9480CA17D5C4EE5, ::miHoYo::HYG::AI::BT::BehaviourTreeNode* B732D48C99815627, ::miHoYo::HYG::AI::BT::BtCreateContext* B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::AI::BT::BehaviourTreeGraph*, ::miHoYo::HYG::AI::BT::BehaviourTreeNode*, ::miHoYo::HYG::AI::BT::BtCreateContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BEHAVIOURTREE_INIT_OFFSET))(this, B9480CA17D5C4EE5, B732D48C99815627, B3A520062982CAA4);
		}

		::System::Void set_Graph(::miHoYo::HYG::AI::BT::BehaviourTreeGraph* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::AI::BT::BehaviourTreeGraph*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BEHAVIOURTREE_SET_GRAPH_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeResult GetResult()
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeResult(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BEHAVIOURTREE_GETRESULT_OFFSET))(this);
		}

		::System::Void BuildTreeDict(::System::Collections::Generic::List_1<::miHoYo::HYG::AI::BT::BehaviourTreeNode*>* E2119D4F273CB54E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::AI::BT::BehaviourTreeNode*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BEHAVIOURTREE_BUILDTREEDICT_OFFSET))(this, E2119D4F273CB54E);
		}

		::System::Void InitializeBehaviourTreeState(::miHoYo::HYG::AI::BT::BtCreateContext* B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::AI::BT::BtCreateContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BEHAVIOURTREE_INITIALIZEBEHAVIOURTREESTATE_OFFSET))(this, B3A520062982CAA4);
		}
	};
}
