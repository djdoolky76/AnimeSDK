#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/BehaviourTreeResult.h"
#include "unitysdk/miHoYo/HYG/AI/BT/SublineDecoratorNode.h"

namespace miHoYo::HYG::AI::BT { class BehaviourTreeNode; }

#define MIHOYO_HYG_AI_BT_RESTARTONRESUMENODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xC2CB6A0)
#define MIHOYO_HYG_AI_BT_RESTARTONRESUMENODE_PAUSE_OFFSET UNITYSDK_OFFSET(0xC2CB470)
#define MIHOYO_HYG_AI_BT_RESTARTONRESUMENODE_RESUME_OFFSET UNITYSDK_OFFSET(0xC2CB600)
#define MIHOYO_HYG_AI_BT_RESTARTONRESUMENODE_UPDATE_OFFSET UNITYSDK_OFFSET(0xC2CB540)
#define MIHOYO_HYG_AI_BT_RESTARTONRESUMENODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC2CB750)
#define MIHOYO_HYG_AI_BT_RESTARTONRESUMENODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xC2CB520)
#define MIHOYO_HYG_AI_BT_RESTARTONRESUMENODE___IFIXBASEPROXY_PAUSE_OFFSET UNITYSDK_OFFSET(0xC2CB530)
#define MIHOYO_HYG_AI_BT_RESTARTONRESUMENODE___IFIXBASEPROXY_RESUME_OFFSET UNITYSDK_OFFSET(0xC2CB740)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int RestartOnResumeNode_TypeDefinitionIndex = 12202;

	class RestartOnResumeNode : public ::miHoYo::HYG::AI::BT::SublineDecoratorNode
	{
	public:
		::System::Void _ctor(::miHoYo::HYG::AI::BT::BehaviourTreeNode* E2CEC2A6690E15E9, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::AI::BT::BehaviourTreeNode*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_RESTARTONRESUMENODE__CTOR_OFFSET))(this, E2CEC2A6690E15E9, A49D34EC4D431153);
		}

		::System::Void Pause()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_RESTARTONRESUMENODE_PAUSE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_RESTARTONRESUMENODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Pause()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_RESTARTONRESUMENODE___IFIXBASEPROXY_PAUSE_OFFSET))(this);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeResult Update(::System::Single E137857F053F828C)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeResult(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_RESTARTONRESUMENODE_UPDATE_OFFSET))(this, E137857F053F828C);
		}

		::System::Void Resume()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_RESTARTONRESUMENODE_RESUME_OFFSET))(this);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_RESTARTONRESUMENODE_INITIALIZE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Resume()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_RESTARTONRESUMENODE___IFIXBASEPROXY_RESUME_OFFSET))(this);
		}
	};
}
