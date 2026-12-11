#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/BehaviourTreeResult.h"
#include "unitysdk/miHoYo/HYG/AI/BT/LeafNode.h"

#define MIHOYO_HYG_AI_BT_CONDITIONNODE_BREAK_OFFSET UNITYSDK_OFFSET(0xAEE8630)
#define MIHOYO_HYG_AI_BT_CONDITIONNODE_CHECK_OFFSET UNITYSDK_OFFSET(0xAEE86D0)
#define MIHOYO_HYG_AI_BT_CONDITIONNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xAEE88C0)
#define MIHOYO_HYG_AI_BT_CONDITIONNODE_PAUSE_OFFSET UNITYSDK_OFFSET(0xAEE8780)
#define MIHOYO_HYG_AI_BT_CONDITIONNODE_RESUME_OFFSET UNITYSDK_OFFSET(0xAEE8820)
#define MIHOYO_HYG_AI_BT_CONDITIONNODE_UPDATE_OFFSET UNITYSDK_OFFSET(0xAEE8960)
#define MIHOYO_HYG_AI_BT_CONDITIONNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xAEE8A30)
#define MIHOYO_HYG_AI_BT_CONDITIONNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xAEE8770)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int ConditionNode_TypeDefinitionIndex = 612;

	class ConditionNode : public ::miHoYo::HYG::AI::BT::LeafNode
	{
	public:
		::System::Boolean _isPass; // 0x50

		::System::Void _ctor(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CONDITIONNODE__CTOR_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void Break()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CONDITIONNODE_BREAK_OFFSET))(this);
		}

		::System::Boolean Check()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CONDITIONNODE_CHECK_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CONDITIONNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Void Pause()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CONDITIONNODE_PAUSE_OFFSET))(this);
		}

		::System::Void Resume()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CONDITIONNODE_RESUME_OFFSET))(this);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CONDITIONNODE_INITIALIZE_OFFSET))(this);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeResult Update(::System::Single E137857F053F828C)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeResult(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CONDITIONNODE_UPDATE_OFFSET))(this, E137857F053F828C);
		}
	};
}
