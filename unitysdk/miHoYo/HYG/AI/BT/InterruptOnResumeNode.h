#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/BehaviourTreeResult.h"
#include "unitysdk/miHoYo/HYG/AI/BT/SublineDecoratorNode.h"

namespace miHoYo::HYG::AI::BT { class BehaviourTreeNode; }

#define MIHOYO_HYG_AI_BT_INTERRUPTONRESUMENODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xC1FEE30)
#define MIHOYO_HYG_AI_BT_INTERRUPTONRESUMENODE_PAUSE_OFFSET UNITYSDK_OFFSET(0xC1FEF70)
#define MIHOYO_HYG_AI_BT_INTERRUPTONRESUMENODE_RESUME_OFFSET UNITYSDK_OFFSET(0xC1FEED0)
#define MIHOYO_HYG_AI_BT_INTERRUPTONRESUMENODE_UPDATE_OFFSET UNITYSDK_OFFSET(0xC1FF020)
#define MIHOYO_HYG_AI_BT_INTERRUPTONRESUMENODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC1FF140)
#define MIHOYO_HYG_AI_BT_INTERRUPTONRESUMENODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xC1FF160)
#define MIHOYO_HYG_AI_BT_INTERRUPTONRESUMENODE___IFIXBASEPROXY_PAUSE_OFFSET UNITYSDK_OFFSET(0xC1FF170)
#define MIHOYO_HYG_AI_BT_INTERRUPTONRESUMENODE___IFIXBASEPROXY_RESUME_OFFSET UNITYSDK_OFFSET(0xC1FF150)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int InterruptOnResumeNode_TypeDefinitionIndex = 11966;

	class InterruptOnResumeNode : public ::miHoYo::HYG::AI::BT::SublineDecoratorNode
	{
	public:
		::System::Boolean _isInterrupted; // 0x68

		::System::Void _ctor(::miHoYo::HYG::AI::BT::BehaviourTreeNode* E2CEC2A6690E15E9, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::AI::BT::BehaviourTreeNode*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_INTERRUPTONRESUMENODE__CTOR_OFFSET))(this, E2CEC2A6690E15E9, A49D34EC4D431153);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_INTERRUPTONRESUMENODE_INITIALIZE_OFFSET))(this);
		}

		::System::Void Resume()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_INTERRUPTONRESUMENODE_RESUME_OFFSET))(this);
		}

		::System::Void Pause()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_INTERRUPTONRESUMENODE_PAUSE_OFFSET))(this);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeResult Update(::System::Single E137857F053F828C)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeResult(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_INTERRUPTONRESUMENODE_UPDATE_OFFSET))(this, E137857F053F828C);
		}

		::System::Void __iFixBaseProxy_Resume()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_INTERRUPTONRESUMENODE___IFIXBASEPROXY_RESUME_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_INTERRUPTONRESUMENODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Pause()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_INTERRUPTONRESUMENODE___IFIXBASEPROXY_PAUSE_OFFSET))(this);
		}
	};
}
