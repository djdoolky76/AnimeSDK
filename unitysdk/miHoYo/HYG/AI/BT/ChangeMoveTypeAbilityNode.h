#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/ActionNode.h"

namespace miHoYo::HYG::AI::BT { class CfgBTChangeMoveTypeAbilityNode; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_AI_BT_CHANGEMOVETYPEABILITYNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x9C949F0)
#define MIHOYO_HYG_AI_BT_CHANGEMOVETYPEABILITYNODE_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0x9C94940)
#define MIHOYO_HYG_AI_BT_CHANGEMOVETYPEABILITYNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x9C94B10)
#define MIHOYO_HYG_AI_BT_CHANGEMOVETYPEABILITYNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x9C94B50)
#define MIHOYO_HYG_AI_BT_CHANGEMOVETYPEABILITYNODE___IFIXBASEPROXY_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0x9C949E0)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int ChangeMoveTypeAbilityNode_TypeDefinitionIndex = 22703;

	class ChangeMoveTypeAbilityNode : public ::miHoYo::HYG::AI::BT::ActionNode
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Int32>* _moveTypeVar; // 0x58

		::System::Void _ctor(::System::Int32 A49D34EC4D431153, ::miHoYo::HYG::AI::BT::CfgBTChangeMoveTypeAbilityNode* A9FF222B598023D1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::AI::BT::CfgBTChangeMoveTypeAbilityNode*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CHANGEMOVETYPEABILITYNODE__CTOR_OFFSET))(this, A49D34EC4D431153, A9FF222B598023D1);
		}

		::System::Void OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CHANGEMOVETYPEABILITYNODE_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CHANGEMOVETYPEABILITYNODE___IFIXBASEPROXY_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CHANGEMOVETYPEABILITYNODE_INITIALIZE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CHANGEMOVETYPEABILITYNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}
	};
}
