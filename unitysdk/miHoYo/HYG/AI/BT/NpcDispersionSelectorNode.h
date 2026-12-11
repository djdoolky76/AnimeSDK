#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/BehaviourTreeResult.h"
#include "unitysdk/miHoYo/HYG/AI/BT/CompositeNode.h"

class F007DC6D2BF25E2A;
namespace miHoYo::HYG::AI::BT { class BeTreeNodeLine; }
namespace miHoYo::HYG::AI::BT { class BehaviourTreeNode; }
namespace miHoYo::HYG::AI::BT { class NpcActionSelectionPolicy; }
namespace miHoYo::HYG::AI::BT { class NpcDispersionNodeState; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_AI_BT_NPCDISPERSIONSELECTORNODE_AFTERMIRROREDSYNC_OFFSET UNITYSDK_OFFSET(0xB8C7850)
#define MIHOYO_HYG_AI_BT_NPCDISPERSIONSELECTORNODE_BREAK_OFFSET UNITYSDK_OFFSET(0xB8C6220)
#define MIHOYO_HYG_AI_BT_NPCDISPERSIONSELECTORNODE_COMPACT_OFFSET UNITYSDK_OFFSET(0xB8C63C0)
#define MIHOYO_HYG_AI_BT_NPCDISPERSIONSELECTORNODE_COMPLETE_OFFSET UNITYSDK_OFFSET(0xB8C5E40)
#define MIHOYO_HYG_AI_BT_NPCDISPERSIONSELECTORNODE_ENTERDEFAULT_OFFSET UNITYSDK_OFFSET(0xB8C5F30)
#define MIHOYO_HYG_AI_BT_NPCDISPERSIONSELECTORNODE_FINALIZE_OFFSET UNITYSDK_OFFSET(0xB8C6140)
#define MIHOYO_HYG_AI_BT_NPCDISPERSIONSELECTORNODE_GET_ACTIVELINE_OFFSET UNITYSDK_OFFSET(0xB8C6350)
#define MIHOYO_HYG_AI_BT_NPCDISPERSIONSELECTORNODE_GET_ATTEMPTS_OFFSET UNITYSDK_OFFSET(0xB8C6B30)
#define MIHOYO_HYG_AI_BT_NPCDISPERSIONSELECTORNODE_GET_BASELINEBRANCH_OFFSET UNITYSDK_OFFSET(0xB8C6680)
#define MIHOYO_HYG_AI_BT_NPCDISPERSIONSELECTORNODE_GET_FIXEDBRANCH_OFFSET UNITYSDK_OFFSET(0xB8C5F10)
#define MIHOYO_HYG_AI_BT_NPCDISPERSIONSELECTORNODE_GET_LASTDISPERSIONLEVEL_OFFSET UNITYSDK_OFFSET(0xB8C6660)
#define MIHOYO_HYG_AI_BT_NPCDISPERSIONSELECTORNODE_GET_REPDATA_OFFSET UNITYSDK_OFFSET(0xB8C75F0)
#define MIHOYO_HYG_AI_BT_NPCDISPERSIONSELECTORNODE_GET_SELECTEDBRANCH_OFFSET UNITYSDK_OFFSET(0xB8C75D0)
#define MIHOYO_HYG_AI_BT_NPCDISPERSIONSELECTORNODE_GET_SUBLINES_OFFSET UNITYSDK_OFFSET(0xB8C5F20)
#define MIHOYO_HYG_AI_BT_NPCDISPERSIONSELECTORNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xB8C7320)
#define MIHOYO_HYG_AI_BT_NPCDISPERSIONSELECTORNODE_PAUSE_OFFSET UNITYSDK_OFFSET(0xB8C7730)
#define MIHOYO_HYG_AI_BT_NPCDISPERSIONSELECTORNODE_RESUME_OFFSET UNITYSDK_OFFSET(0xB8C7600)
#define MIHOYO_HYG_AI_BT_NPCDISPERSIONSELECTORNODE_SET_REPDATA_OFFSET UNITYSDK_OFFSET(0xB8C6150)
#define MIHOYO_HYG_AI_BT_NPCDISPERSIONSELECTORNODE_TERMINATESUBLINES_OFFSET UNITYSDK_OFFSET(0xB8C5A50)
#define MIHOYO_HYG_AI_BT_NPCDISPERSIONSELECTORNODE_TERMINATE_OFFSET UNITYSDK_OFFSET(0xB8C59A0)
#define MIHOYO_HYG_AI_BT_NPCDISPERSIONSELECTORNODE_TRYSELECTNEXT_OFFSET UNITYSDK_OFFSET(0xB8C6B50)
#define MIHOYO_HYG_AI_BT_NPCDISPERSIONSELECTORNODE_UPDATEDEFAULT_OFFSET UNITYSDK_OFFSET(0xB8C5B90)
#define MIHOYO_HYG_AI_BT_NPCDISPERSIONSELECTORNODE_UPDATE_OFFSET UNITYSDK_OFFSET(0xB8C7FF0)
#define MIHOYO_HYG_AI_BT_NPCDISPERSIONSELECTORNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB8C6690)
#define MIHOYO_HYG_AI_BT_NPCDISPERSIONSELECTORNODE___IFIXBASEPROXY_BREAK_OFFSET UNITYSDK_OFFSET(0xB8C5980)
#define MIHOYO_HYG_AI_BT_NPCDISPERSIONSELECTORNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xB8C5B80)
#define MIHOYO_HYG_AI_BT_NPCDISPERSIONSELECTORNODE___IFIXBASEPROXY_PAUSE_OFFSET UNITYSDK_OFFSET(0xB8C7720)
#define MIHOYO_HYG_AI_BT_NPCDISPERSIONSELECTORNODE___IFIXBASEPROXY_RESUME_OFFSET UNITYSDK_OFFSET(0xB8C5970)
#define MIHOYO_HYG_AI_BT_NPCDISPERSIONSELECTORNODE___IFIXBASEPROXY_TERMINATE_OFFSET UNITYSDK_OFFSET(0xB8C5990)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int NpcDispersionSelectorNode_TypeDefinitionIndex = 9317;

	class NpcDispersionSelectorNode : public ::miHoYo::HYG::AI::BT::CompositeNode
	{
	public:
		::Il2CppArray<::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>*>* _weightInputs; // 0x58
		::miHoYo::HYG::AI::BT::NpcDispersionNodeState* _state; // 0x60
		::miHoYo::HYG::AI::BT::BeTreeNodeLine* _defaultLine; // 0x68
		::Il2CppArray<::System::Single>* _weights; // 0x70
		::miHoYo::HYG::AI::BT::NpcActionSelectionPolicy* _draw; // 0x78
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* _dispersionLevel; // 0x80
		::Il2CppArray<::miHoYo::HYG::AI::BT::BehaviourTreeNode*>* _branches; // 0x88
		::Il2CppArray<::miHoYo::HYG::AI::BT::BeTreeNodeLine*>* _Sublines_k__BackingField; // 0x90
		::Il2CppArray<::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>*>* _conditions; // 0x98
		::Il2CppArray<::miHoYo::HYG::AI::BT::BeTreeNodeLine*>* _branchLines; // 0xA0
		::System::Int32 _fixedBranchIndex; // 0xA8
		::System::Boolean _fixRoute; // 0xAC
		::System::Boolean _active; // 0xAD
		::System::Boolean _paused; // 0xAE
		::System::Byte _padding0[0x1];
		::System::Int32 _baselineBranchIndex; // 0xB0
		::System::Int32 _maxRetryCount; // 0xB4

		::System::Void _ctor(::Il2CppArray<::miHoYo::HYG::AI::BT::BehaviourTreeNode*>* FF5AAF055857F95C, ::System::Int32 A49D34EC4D431153, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* ED02FBDD339CE004, ::Il2CppArray<::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>*>* E8EDBBFE91E7FB60, ::Il2CppArray<::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>*>* E7A5501C0A465A2F, ::System::Int32 BCF5133A97BB902F, ::System::Boolean E5EFF214FC90608E, ::miHoYo::HYG::AI::BT::BehaviourTreeNode* A1F26CFE70855211)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::miHoYo::HYG::AI::BT::BehaviourTreeNode*>*, ::System::Int32, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>*, ::Il2CppArray<::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>*>*, ::Il2CppArray<::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>*>*, ::System::Int32, ::System::Boolean, ::miHoYo::HYG::AI::BT::BehaviourTreeNode*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_NPCDISPERSIONSELECTORNODE__CTOR_OFFSET))(this, FF5AAF055857F95C, A49D34EC4D431153, ED02FBDD339CE004, E8EDBBFE91E7FB60, E7A5501C0A465A2F, BCF5133A97BB902F, E5EFF214FC90608E, A1F26CFE70855211);
		}

		::System::Void __iFixBaseProxy_Resume()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_NPCDISPERSIONSELECTORNODE___IFIXBASEPROXY_RESUME_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Break()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_NPCDISPERSIONSELECTORNODE___IFIXBASEPROXY_BREAK_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Terminate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_NPCDISPERSIONSELECTORNODE___IFIXBASEPROXY_TERMINATE_OFFSET))(this);
		}

		::System::Void Terminate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_NPCDISPERSIONSELECTORNODE_TERMINATE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_NPCDISPERSIONSELECTORNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeResult UpdateDefault(::System::Single E137857F053F828C)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeResult(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_NPCDISPERSIONSELECTORNODE_UPDATEDEFAULT_OFFSET))(this, E137857F053F828C);
		}

		::System::Int32 get_FixedBranch()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_NPCDISPERSIONSELECTORNODE_GET_FIXEDBRANCH_OFFSET))(this);
		}

		::Il2CppArray<::miHoYo::HYG::AI::BT::BeTreeNodeLine*>* get_Sublines()
		{
			return ((::Il2CppArray<::miHoYo::HYG::AI::BT::BeTreeNodeLine*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_NPCDISPERSIONSELECTORNODE_GET_SUBLINES_OFFSET))(this);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeResult EnterDefault()
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeResult(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_NPCDISPERSIONSELECTORNODE_ENTERDEFAULT_OFFSET))(this);
		}

		::System::Void Finalize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_NPCDISPERSIONSELECTORNODE_FINALIZE_OFFSET))(this);
		}

		::System::Void set_RepData(::F007DC6D2BF25E2A* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::F007DC6D2BF25E2A*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_NPCDISPERSIONSELECTORNODE_SET_REPDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Break()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_NPCDISPERSIONSELECTORNODE_BREAK_OFFSET))(this);
		}

		static ::Il2CppArray<::miHoYo::HYG::AI::BT::BehaviourTreeNode*>* Compact(::Il2CppArray<::miHoYo::HYG::AI::BT::BehaviourTreeNode*>* FF5AAF055857F95C, ::miHoYo::HYG::AI::BT::BehaviourTreeNode* A1F26CFE70855211)
		{
			return ((::Il2CppArray<::miHoYo::HYG::AI::BT::BehaviourTreeNode*>*(*)(::Il2CppArray<::miHoYo::HYG::AI::BT::BehaviourTreeNode*>*, ::miHoYo::HYG::AI::BT::BehaviourTreeNode*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_NPCDISPERSIONSELECTORNODE_COMPACT_OFFSET))(FF5AAF055857F95C, A1F26CFE70855211);
		}

		::System::Void TerminateSublines()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_NPCDISPERSIONSELECTORNODE_TERMINATESUBLINES_OFFSET))(this);
		}

		::miHoYo::HYG::AI::BT::BeTreeNodeLine* get_ActiveLine()
		{
			return ((::miHoYo::HYG::AI::BT::BeTreeNodeLine*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_NPCDISPERSIONSELECTORNODE_GET_ACTIVELINE_OFFSET))(this);
		}

		::System::Int32 get_LastDispersionLevel()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_NPCDISPERSIONSELECTORNODE_GET_LASTDISPERSIONLEVEL_OFFSET))(this);
		}

		::System::Int32 get_BaselineBranch()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_NPCDISPERSIONSELECTORNODE_GET_BASELINEBRANCH_OFFSET))(this);
		}

		::System::Int64 get_Attempts()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_NPCDISPERSIONSELECTORNODE_GET_ATTEMPTS_OFFSET))(this);
		}

		::System::Boolean TrySelectNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_NPCDISPERSIONSELECTORNODE_TRYSELECTNEXT_OFFSET))(this);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_NPCDISPERSIONSELECTORNODE_INITIALIZE_OFFSET))(this);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeResult Complete(::miHoYo::HYG::AI::BT::BehaviourTreeResult EA4F97DD668BF1E6)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeResult(*)(::PVOID, ::miHoYo::HYG::AI::BT::BehaviourTreeResult))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_NPCDISPERSIONSELECTORNODE_COMPLETE_OFFSET))(this, EA4F97DD668BF1E6);
		}

		::System::Int32 get_SelectedBranch()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_NPCDISPERSIONSELECTORNODE_GET_SELECTEDBRANCH_OFFSET))(this);
		}

		::F007DC6D2BF25E2A* get_RepData()
		{
			return ((::F007DC6D2BF25E2A*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_NPCDISPERSIONSELECTORNODE_GET_REPDATA_OFFSET))(this);
		}

		::System::Void Resume()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_NPCDISPERSIONSELECTORNODE_RESUME_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Pause()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_NPCDISPERSIONSELECTORNODE___IFIXBASEPROXY_PAUSE_OFFSET))(this);
		}

		::System::Void Pause()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_NPCDISPERSIONSELECTORNODE_PAUSE_OFFSET))(this);
		}

		::System::Void AfterMirroredSync()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_NPCDISPERSIONSELECTORNODE_AFTERMIRROREDSYNC_OFFSET))(this);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeResult Update(::System::Single E137857F053F828C)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeResult(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_NPCDISPERSIONSELECTORNODE_UPDATE_OFFSET))(this, E137857F053F828C);
		}
	};
}
