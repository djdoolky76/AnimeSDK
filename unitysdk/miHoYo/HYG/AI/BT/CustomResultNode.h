#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/ActionNode.h"
#include "unitysdk/miHoYo/HYG/AI/BT/BehaviourTreeResult.h"

#define MIHOYO_HYG_AI_BT_CUSTOMRESULTNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xB369280)
#define MIHOYO_HYG_AI_BT_CUSTOMRESULTNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB369350)
#define MIHOYO_HYG_AI_BT_CUSTOMRESULTNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xB369380)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int CustomResultNode_TypeDefinitionIndex = 7245;

	class CustomResultNode : public ::miHoYo::HYG::AI::BT::ActionNode
	{
	public:
		::miHoYo::HYG::AI::BT::BehaviourTreeResult _result; // 0x58

		::System::Void _ctor(::System::Int32 A49D34EC4D431153, ::miHoYo::HYG::AI::BT::BehaviourTreeResult EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::AI::BT::BehaviourTreeResult))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CUSTOMRESULTNODE__CTOR_OFFSET))(this, A49D34EC4D431153, EA4F97DD668BF1E6);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CUSTOMRESULTNODE_INITIALIZE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CUSTOMRESULTNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}
	};
}
