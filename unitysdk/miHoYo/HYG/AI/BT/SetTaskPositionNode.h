#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/ActionNode.h"

namespace miHoYo::HYG::DataSharing { class BlackboardVar; }

#define MIHOYO_HYG_AI_BT_SETTASKPOSITIONNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xD4ABA00)
#define MIHOYO_HYG_AI_BT_SETTASKPOSITIONNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD4AB9C0)
#define MIHOYO_HYG_AI_BT_SETTASKPOSITIONNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xD4AB910)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int SetTaskPositionNode_TypeDefinitionIndex = 18712;

	class SetTaskPositionNode : public ::miHoYo::HYG::AI::BT::ActionNode
	{
	public:
		::miHoYo::HYG::DataSharing::BlackboardVar* _targetQuaternionVar; // 0x58
		::miHoYo::HYG::DataSharing::BlackboardVar* _targetPosVar; // 0x60
		::System::UInt32 _targetPosKey; // 0x68
		::System::UInt32 _targetQuaternionKey; // 0x6C

		::System::Void _ctor(::System::Int32 A49D34EC4D431153, ::System::UInt32 E1031821F891A224, ::System::UInt32 E413D2AC65C1863C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SETTASKPOSITIONNODE__CTOR_OFFSET))(this, A49D34EC4D431153, E1031821F891A224, E413D2AC65C1863C);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SETTASKPOSITIONNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SETTASKPOSITIONNODE_INITIALIZE_OFFSET))(this);
		}
	};
}
