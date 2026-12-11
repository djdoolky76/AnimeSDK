#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/ActionNode.h"

#define MIHOYO_HYG_AI_BT_ENDNPCVISITINGNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xAD06070)
#define MIHOYO_HYG_AI_BT_ENDNPCVISITINGNODE_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xAD05FC0)
#define MIHOYO_HYG_AI_BT_ENDNPCVISITINGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xAD05F80)
#define MIHOYO_HYG_AI_BT_ENDNPCVISITINGNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xAD05FB0)
#define MIHOYO_HYG_AI_BT_ENDNPCVISITINGNODE___IFIXBASEPROXY_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xAD06060)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int EndNpcVisitingNode_TypeDefinitionIndex = 4945;

	class EndNpcVisitingNode : public ::miHoYo::HYG::AI::BT::ActionNode
	{
	public:
		::System::Void _ctor(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_ENDNPCVISITINGNODE__CTOR_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_ENDNPCVISITINGNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Void OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_ENDNPCVISITINGNODE_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_ENDNPCVISITINGNODE___IFIXBASEPROXY_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_ENDNPCVISITINGNODE_INITIALIZE_OFFSET))(this);
		}
	};
}
