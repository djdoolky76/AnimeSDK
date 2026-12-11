#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/AI/BT/ActionNode.h"
#include "unitysdk/miHoYo/HYG/AI/BT/BehaviourTreeResult.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace miHoYo::HYG::AI::BT { class CfgBTUnsightedDetectionNode; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_AI_BT_UNSIGHTEDDETECTIONNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xB8CC170)
#define MIHOYO_HYG_AI_BT_UNSIGHTEDDETECTIONNODE_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xB8CC080)
#define MIHOYO_HYG_AI_BT_UNSIGHTEDDETECTIONNODE_UPDATE_OFFSET UNITYSDK_OFFSET(0xB8CBCC0)
#define MIHOYO_HYG_AI_BT_UNSIGHTEDDETECTIONNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB8CC120)
#define MIHOYO_HYG_AI_BT_UNSIGHTEDDETECTIONNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xB8CC060)
#define MIHOYO_HYG_AI_BT_UNSIGHTEDDETECTIONNODE___IFIXBASEPROXY_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xB8CC070)
#define MIHOYO_HYG_AI_BT_UNSIGHTEDDETECTIONNODE___IFIXBASEPROXY_UPDATE_OFFSET UNITYSDK_OFFSET(0xB8CBCB0)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int UnsightedDetectionNode_TypeDefinitionIndex = 9337;

	class UnsightedDetectionNode : public ::miHoYo::HYG::AI::BT::ActionNode
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* _unsightedTime; // 0x58
		::miHoYo::HYG::DataSharing::IConfigVar_1<::UnityEngine::Vector3>* _targetPosition; // 0x60
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* _maxWaitTime; // 0x68
		::UnityEngine::Vector3 _targetPos; // 0x70
		::System::Boolean _hasTargetPos; // 0x7C
		::System::Byte _padding0[0x3];
		::System::Single _unsightedElapsed; // 0x80
		::System::Single _maxWait; // 0x84
		::System::Single _unsightedTarget; // 0x88
		::System::Single _totalElapsed; // 0x8C
		::miHoYo::HYG::Entities::Entity _npcEntity; // 0x90

		::System::Void _ctor(::System::Int32 A49D34EC4D431153, ::miHoYo::HYG::AI::BT::CfgBTUnsightedDetectionNode* F2F429A266C889C1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::AI::BT::CfgBTUnsightedDetectionNode*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_UNSIGHTEDDETECTIONNODE__CTOR_OFFSET))(this, A49D34EC4D431153, F2F429A266C889C1);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeResult __iFixBaseProxy_Update(::System::Single BB578268137759BE)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeResult(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_UNSIGHTEDDETECTIONNODE___IFIXBASEPROXY_UPDATE_OFFSET))(this, BB578268137759BE);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeResult Update(::System::Single E137857F053F828C)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeResult(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_UNSIGHTEDDETECTIONNODE_UPDATE_OFFSET))(this, E137857F053F828C);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_UNSIGHTEDDETECTIONNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_UNSIGHTEDDETECTIONNODE___IFIXBASEPROXY_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}

		::System::Void OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_UNSIGHTEDDETECTIONNODE_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_UNSIGHTEDDETECTIONNODE_INITIALIZE_OFFSET))(this);
		}
	};
}
