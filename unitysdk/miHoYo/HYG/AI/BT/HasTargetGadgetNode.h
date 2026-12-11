#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/ConditionNode.h"

namespace miHoYo::HYG::DataSharing { class BlackboardVar; }

#define MIHOYO_HYG_AI_BT_HASTARGETGADGETNODE_CHECK_OFFSET UNITYSDK_OFFSET(0xB64DB00)
#define MIHOYO_HYG_AI_BT_HASTARGETGADGETNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB64DAD0)
#define MIHOYO_HYG_AI_BT_HASTARGETGADGETNODE___IFIXBASEPROXY_CHECK_OFFSET UNITYSDK_OFFSET(0xB64DAC0)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int HasTargetGadgetNode_TypeDefinitionIndex = 8317;

	class HasTargetGadgetNode : public ::miHoYo::HYG::AI::BT::ConditionNode
	{
	public:
		::miHoYo::HYG::DataSharing::BlackboardVar* _allGadgetsVar; // 0x58
		::System::UInt32 _allGadgetsKey; // 0x60

		::System::Void _ctor(::System::Int32 A49D34EC4D431153, ::System::UInt32 F24BACEBFF09CBFE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_HASTARGETGADGETNODE__CTOR_OFFSET))(this, A49D34EC4D431153, F24BACEBFF09CBFE);
		}

		::System::Boolean __iFixBaseProxy_Check()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_HASTARGETGADGETNODE___IFIXBASEPROXY_CHECK_OFFSET))(this);
		}

		::System::Boolean Check()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_HASTARGETGADGETNODE_CHECK_OFFSET))(this);
		}
	};
}
