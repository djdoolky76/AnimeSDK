#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/AI/BT/ActionNode.h"

namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_AI_BT_FORCESETPOSITIONNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xC78F300)
#define MIHOYO_HYG_AI_BT_FORCESETPOSITIONNODE_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xC78F250)
#define MIHOYO_HYG_AI_BT_FORCESETPOSITIONNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC78F6B0)
#define MIHOYO_HYG_AI_BT_FORCESETPOSITIONNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xC78F2F0)
#define MIHOYO_HYG_AI_BT_FORCESETPOSITIONNODE___IFIXBASEPROXY_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xC78F240)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int ForceSetPositionNode_TypeDefinitionIndex = 14185;

	class ForceSetPositionNode : public ::miHoYo::HYG::AI::BT::ActionNode
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::UnityEngine::Vector3>* _targetPointGetter; // 0x58
		::UnityEngine::Vector3 _targetPoint; // 0x60

		::System::Void _ctor(::System::Int32 A49D34EC4D431153, ::miHoYo::HYG::DataSharing::IConfigVar_1<::UnityEngine::Vector3>* AFE76FC31DE23426)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::DataSharing::IConfigVar_1<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_FORCESETPOSITIONNODE__CTOR_OFFSET))(this, A49D34EC4D431153, AFE76FC31DE23426);
		}

		::System::Void __iFixBaseProxy_OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_FORCESETPOSITIONNODE___IFIXBASEPROXY_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}

		::System::Void OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_FORCESETPOSITIONNODE_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_FORCESETPOSITIONNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_FORCESETPOSITIONNODE_INITIALIZE_OFFSET))(this);
		}
	};
}
