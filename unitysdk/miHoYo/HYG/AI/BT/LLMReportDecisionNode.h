#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/LlmaiDecisionStateReq_Types_LLMActionState.h"
#include "unitysdk/miHoYo/HYG/AI/BT/ActionNode.h"

namespace System { class String; }

#define MIHOYO_HYG_AI_BT_LLMREPORTDECISIONNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xACA94B0)
#define MIHOYO_HYG_AI_BT_LLMREPORTDECISIONNODE_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xACA9400)
#define MIHOYO_HYG_AI_BT_LLMREPORTDECISIONNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xACA95D0)
#define MIHOYO_HYG_AI_BT_LLMREPORTDECISIONNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xACA9610)
#define MIHOYO_HYG_AI_BT_LLMREPORTDECISIONNODE___IFIXBASEPROXY_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xACA94A0)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int LLMReportDecisionNode_TypeDefinitionIndex = 4812;

	class LLMReportDecisionNode : public ::miHoYo::HYG::AI::BT::ActionNode
	{
	public:
		::System::String* _log; // 0x58
		::Proto::LlmaiDecisionStateReq_Types_LLMActionState _llmState; // 0x60

		::System::Void _ctor(::System::Int32 A49D34EC4D431153, ::Proto::LlmaiDecisionStateReq_Types_LLMActionState E4A1E691C4AF0F81, ::System::String* BF5E592DA2EF5E13)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Proto::LlmaiDecisionStateReq_Types_LLMActionState, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_LLMREPORTDECISIONNODE__CTOR_OFFSET))(this, A49D34EC4D431153, E4A1E691C4AF0F81, BF5E592DA2EF5E13);
		}

		::System::Void OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_LLMREPORTDECISIONNODE_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_LLMREPORTDECISIONNODE___IFIXBASEPROXY_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_LLMREPORTDECISIONNODE_INITIALIZE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_LLMREPORTDECISIONNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}
	};
}
