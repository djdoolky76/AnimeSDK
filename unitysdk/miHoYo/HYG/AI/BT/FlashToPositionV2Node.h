#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/AI/BT/ActionNode.h"
#include "unitysdk/miHoYo/HYG/AI/BT/LookForwardMode.h"

namespace miHoYo::HYG::AI::BT { class CfgBTFlashToPositionV2Node; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_AI_BT_FLASHTOPOSITIONV2NODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xC9B4FD0)
#define MIHOYO_HYG_AI_BT_FLASHTOPOSITIONV2NODE_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xC9B4F20)
#define MIHOYO_HYG_AI_BT_FLASHTOPOSITIONV2NODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC9B5B30)
#define MIHOYO_HYG_AI_BT_FLASHTOPOSITIONV2NODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xC9B4FC0)
#define MIHOYO_HYG_AI_BT_FLASHTOPOSITIONV2NODE___IFIXBASEPROXY_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xC9B4F10)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int FlashToPositionV2Node_TypeDefinitionIndex = 15125;

	class FlashToPositionV2Node : public ::miHoYo::HYG::AI::BT::ActionNode
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::UnityEngine::Vector3>* _targetPositionVar; // 0x58
		::miHoYo::HYG::DataSharing::IConfigVar_1<::UnityEngine::Vector3>* _targetLookAtVar; // 0x60
		::UnityEngine::Vector3 _targetDir; // 0x68
		::miHoYo::HYG::AI::BT::LookForwardMode _lookForwardMode; // 0x74

		::System::Void _ctor(::System::Int32 A49D34EC4D431153, ::miHoYo::HYG::AI::BT::CfgBTFlashToPositionV2Node* A9FF222B598023D1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::AI::BT::CfgBTFlashToPositionV2Node*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_FLASHTOPOSITIONV2NODE__CTOR_OFFSET))(this, A49D34EC4D431153, A9FF222B598023D1);
		}

		::System::Void __iFixBaseProxy_OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_FLASHTOPOSITIONV2NODE___IFIXBASEPROXY_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}

		::System::Void OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_FLASHTOPOSITIONV2NODE_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_FLASHTOPOSITIONV2NODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_FLASHTOPOSITIONV2NODE_INITIALIZE_OFFSET))(this);
		}
	};
}
