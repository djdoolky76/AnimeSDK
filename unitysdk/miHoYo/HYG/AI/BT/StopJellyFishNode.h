#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/ActionNode.h"

namespace miHoYo::HYG::AI::BT { class CfgBTStopJellyFishNode; }

#define MIHOYO_HYG_AI_BT_STOPJELLYFISHNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xC0EE440)
#define MIHOYO_HYG_AI_BT_STOPJELLYFISHNODE_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xC0EE3A0)
#define MIHOYO_HYG_AI_BT_STOPJELLYFISHNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC0EE360)
#define MIHOYO_HYG_AI_BT_STOPJELLYFISHNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xC0EE390)
#define MIHOYO_HYG_AI_BT_STOPJELLYFISHNODE___IFIXBASEPROXY_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xC0EE670)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int StopJellyFishNode_TypeDefinitionIndex = 11549;

	class StopJellyFishNode : public ::miHoYo::HYG::AI::BT::ActionNode
	{
	public:
		::miHoYo::HYG::AI::BT::CfgBTStopJellyFishNode* _cfg; // 0x58

		::System::Void _ctor(::System::Int32 A49D34EC4D431153, ::miHoYo::HYG::AI::BT::CfgBTStopJellyFishNode* A9FF222B598023D1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::AI::BT::CfgBTStopJellyFishNode*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_STOPJELLYFISHNODE__CTOR_OFFSET))(this, A49D34EC4D431153, A9FF222B598023D1);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_STOPJELLYFISHNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Void OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_STOPJELLYFISHNODE_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_STOPJELLYFISHNODE_INITIALIZE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_STOPJELLYFISHNODE___IFIXBASEPROXY_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}
	};
}
