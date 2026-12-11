#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/BehaviourTreeNode.h"

#define MIHOYO_HYG_AI_BT_COMPOSITENODE_BREAK_OFFSET UNITYSDK_OFFSET(0xA7ED4A0)
#define MIHOYO_HYG_AI_BT_COMPOSITENODE_GETCHILDINDEX_OFFSET UNITYSDK_OFFSET(0xA7ED540)
#define MIHOYO_HYG_AI_BT_COMPOSITENODE_GET_CHILDCOUNT_OFFSET UNITYSDK_OFFSET(0xA7ED640)
#define MIHOYO_HYG_AI_BT_COMPOSITENODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xA7ED650)
#define MIHOYO_HYG_AI_BT_COMPOSITENODE_PAUSE_OFFSET UNITYSDK_OFFSET(0xA7ED250)
#define MIHOYO_HYG_AI_BT_COMPOSITENODE_RESUME_OFFSET UNITYSDK_OFFSET(0xA7ED360)
#define MIHOYO_HYG_AI_BT_COMPOSITENODE_SETNODEANDCHILDRENGRAY_OFFSET UNITYSDK_OFFSET(0xA7ED400)
#define MIHOYO_HYG_AI_BT_COMPOSITENODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA7ED2F0)
#define MIHOYO_HYG_AI_BT_COMPOSITENODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xA7ED6F0)
#define MIHOYO_HYG_AI_BT_COMPOSITENODE___IFIXBASEPROXY_SETNODEANDCHILDRENGRAY_OFFSET UNITYSDK_OFFSET(0xA7ED240)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int CompositeNode_TypeDefinitionIndex = 3032;

	class CompositeNode : public ::miHoYo::HYG::AI::BT::BehaviourTreeNode
	{
	public:
		::Il2CppArray<::miHoYo::HYG::AI::BT::BehaviourTreeNode*>* children; // 0x50

		::System::Void _ctor(::Il2CppArray<::miHoYo::HYG::AI::BT::BehaviourTreeNode*>* E72C15F04FA3CC05, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::miHoYo::HYG::AI::BT::BehaviourTreeNode*>*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_COMPOSITENODE__CTOR_OFFSET))(this, E72C15F04FA3CC05, A49D34EC4D431153);
		}

		::System::Void __iFixBaseProxy_SetNodeAndChildrenGray(::System::Boolean BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_COMPOSITENODE___IFIXBASEPROXY_SETNODEANDCHILDRENGRAY_OFFSET))(this, BB578268137759BE);
		}

		::System::Void Pause()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_COMPOSITENODE_PAUSE_OFFSET))(this);
		}

		::System::Void Resume()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_COMPOSITENODE_RESUME_OFFSET))(this);
		}

		::System::Void SetNodeAndChildrenGray(::System::Boolean B83D2004AC0DE90F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_COMPOSITENODE_SETNODEANDCHILDRENGRAY_OFFSET))(this, B83D2004AC0DE90F);
		}

		::System::Void Break()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_COMPOSITENODE_BREAK_OFFSET))(this);
		}

		::System::Int32 GetChildIndex(::miHoYo::HYG::AI::BT::BehaviourTreeNode* E2CEC2A6690E15E9)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::AI::BT::BehaviourTreeNode*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_COMPOSITENODE_GETCHILDINDEX_OFFSET))(this, E2CEC2A6690E15E9);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_COMPOSITENODE_INITIALIZE_OFFSET))(this);
		}

		::System::Int32 get_ChildCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_COMPOSITENODE_GET_CHILDCOUNT_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_COMPOSITENODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}
	};
}
