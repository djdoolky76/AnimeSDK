#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/BehaviourTreeResult.h"
#include "unitysdk/miHoYo/HYG/AI/BT/SublineDecoratorNode.h"

namespace miHoYo::HYG::AI::BT { class BehaviourTreeNode; }

#define MIHOYO_HYG_AI_BT_PAUSEGUARDNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xC3B09F0)
#define MIHOYO_HYG_AI_BT_PAUSEGUARDNODE_PAUSE_OFFSET UNITYSDK_OFFSET(0xC3B0AE0)
#define MIHOYO_HYG_AI_BT_PAUSEGUARDNODE_UPDATE_OFFSET UNITYSDK_OFFSET(0xC3B0BA0)
#define MIHOYO_HYG_AI_BT_PAUSEGUARDNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC3B0B90)
#define MIHOYO_HYG_AI_BT_PAUSEGUARDNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xC3B0AC0)
#define MIHOYO_HYG_AI_BT_PAUSEGUARDNODE___IFIXBASEPROXY_PAUSE_OFFSET UNITYSDK_OFFSET(0xC3B0AD0)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int PauseGuardNode_TypeDefinitionIndex = 12636;

	class PauseGuardNode : public ::miHoYo::HYG::AI::BT::SublineDecoratorNode
	{
	public:
		::System::UInt32 _lastFreezeResumeVersion; // 0x68

		::System::Void _ctor(::miHoYo::HYG::AI::BT::BehaviourTreeNode* E2CEC2A6690E15E9, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::AI::BT::BehaviourTreeNode*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_PAUSEGUARDNODE__CTOR_OFFSET))(this, E2CEC2A6690E15E9, A49D34EC4D431153);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_PAUSEGUARDNODE_INITIALIZE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_PAUSEGUARDNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Pause()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_PAUSEGUARDNODE___IFIXBASEPROXY_PAUSE_OFFSET))(this);
		}

		::System::Void Pause()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_PAUSEGUARDNODE_PAUSE_OFFSET))(this);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeResult Update(::System::Single E137857F053F828C)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeResult(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_PAUSEGUARDNODE_UPDATE_OFFSET))(this, E137857F053F828C);
		}
	};
}
