#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/ActionNode.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/LifeStateAbilityLayer.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/LifeStateAbilityLayerClearResult.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_AI_BT_STOPLIFESTATEABILITIESONLAYERNODE_FINALIZE_OFFSET UNITYSDK_OFFSET(0xA9D86B0)
#define MIHOYO_HYG_AI_BT_STOPLIFESTATEABILITIESONLAYERNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xA9D8580)
#define MIHOYO_HYG_AI_BT_STOPLIFESTATEABILITIESONLAYERNODE_ONLAYERCLEARED_OFFSET UNITYSDK_OFFSET(0xA9D87B0)
#define MIHOYO_HYG_AI_BT_STOPLIFESTATEABILITIESONLAYERNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA9D8740)
#define MIHOYO_HYG_AI_BT_STOPLIFESTATEABILITIESONLAYERNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xA9D8860)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int StopLifeStateAbilitiesOnLayerNode_TypeDefinitionIndex = 486;

	class StopLifeStateAbilitiesOnLayerNode : public ::miHoYo::HYG::AI::BT::ActionNode
	{
	public:
		::System::Action_1<::miHoYo::HYG::GameplayAbilities::LifeStateAbilityLayerClearResult>* _onLayerCleared; // 0x58
		::miHoYo::HYG::GameplayAbilities::LifeStateAbilityLayer _layer; // 0x60

		::System::Void _ctor(::miHoYo::HYG::GameplayAbilities::LifeStateAbilityLayer B85D74BA09C7BCB4, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::LifeStateAbilityLayer, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_STOPLIFESTATEABILITIESONLAYERNODE__CTOR_OFFSET))(this, B85D74BA09C7BCB4, A49D34EC4D431153);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_STOPLIFESTATEABILITIESONLAYERNODE_INITIALIZE_OFFSET))(this);
		}

		::System::Void Finalize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_STOPLIFESTATEABILITIESONLAYERNODE_FINALIZE_OFFSET))(this);
		}

		::System::Void OnLayerCleared(::miHoYo::HYG::GameplayAbilities::LifeStateAbilityLayerClearResult EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::LifeStateAbilityLayerClearResult))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_STOPLIFESTATEABILITIESONLAYERNODE_ONLAYERCLEARED_OFFSET))(this, EA4F97DD668BF1E6);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_STOPLIFESTATEABILITIESONLAYERNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}
	};
}
