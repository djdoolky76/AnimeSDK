#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/ActionNode.h"
#include "unitysdk/miHoYo/HYG/PauseReason.h"

namespace miHoYo::HYG::DataSharing { class IConfigVar; }

#define MIHOYO_HYG_AI_BT_SETBLACKBOARDWHENPAUSENODE_PAUSE_OFFSET UNITYSDK_OFFSET(0xBCD07E0)
#define MIHOYO_HYG_AI_BT_SETBLACKBOARDWHENPAUSENODE__CTOR_OFFSET UNITYSDK_OFFSET(0xBCD0780)
#define MIHOYO_HYG_AI_BT_SETBLACKBOARDWHENPAUSENODE___IFIXBASEPROXY_PAUSE_OFFSET UNITYSDK_OFFSET(0xBCD07D0)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int SetBlackboardWhenPauseNode_TypeDefinitionIndex = 10500;

	class SetBlackboardWhenPauseNode : public ::miHoYo::HYG::AI::BT::ActionNode
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar* _valueVarGetter; // 0x58
		::System::UInt32 _targetKey; // 0x60
		::miHoYo::HYG::PauseReason _pauseReason; // 0x64

		::System::Void _ctor(::System::Int32 A49D34EC4D431153, ::System::UInt32 BEB2A94D36578950, ::miHoYo::HYG::DataSharing::IConfigVar* E8B9EA195F7F894F, ::miHoYo::HYG::PauseReason A53C58518C570935)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::UInt32, ::miHoYo::HYG::DataSharing::IConfigVar*, ::miHoYo::HYG::PauseReason))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SETBLACKBOARDWHENPAUSENODE__CTOR_OFFSET))(this, A49D34EC4D431153, BEB2A94D36578950, E8B9EA195F7F894F, A53C58518C570935);
		}

		::System::Void __iFixBaseProxy_Pause()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SETBLACKBOARDWHENPAUSENODE___IFIXBASEPROXY_PAUSE_OFFSET))(this);
		}

		::System::Void Pause()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SETBLACKBOARDWHENPAUSENODE_PAUSE_OFFSET))(this);
		}
	};
}
