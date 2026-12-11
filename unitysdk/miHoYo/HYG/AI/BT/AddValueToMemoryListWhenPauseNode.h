#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/ActionNode.h"
#include "unitysdk/miHoYo/HYG/MemoryTypeEnum.h"
#include "unitysdk/miHoYo/HYG/PauseReason.h"

namespace miHoYo::HYG::DataSharing { class IConfigVar; }

#define MIHOYO_HYG_AI_BT_ADDVALUETOMEMORYLISTWHENPAUSENODE_PAUSE_OFFSET UNITYSDK_OFFSET(0xB8B4730)
#define MIHOYO_HYG_AI_BT_ADDVALUETOMEMORYLISTWHENPAUSENODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB8B50E0)
#define MIHOYO_HYG_AI_BT_ADDVALUETOMEMORYLISTWHENPAUSENODE___IFIXBASEPROXY_PAUSE_OFFSET UNITYSDK_OFFSET(0xB8B4720)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int AddValueToMemoryListWhenPauseNode_TypeDefinitionIndex = 9288;

	class AddValueToMemoryListWhenPauseNode : public ::miHoYo::HYG::AI::BT::ActionNode
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar* _valueVarGetter; // 0x58
		::System::UInt64 _memoryKey; // 0x60
		::miHoYo::HYG::PauseReason _pauseReason; // 0x68
		::miHoYo::HYG::MemoryTypeEnum _memoryType; // 0x6C

		::System::Void _ctor(::System::Int32 A49D34EC4D431153, ::miHoYo::HYG::MemoryTypeEnum A5E38DCED4A30FC6, ::System::UInt64 B54F6FA5F5BE768F, ::miHoYo::HYG::DataSharing::IConfigVar* E8B9EA195F7F894F, ::miHoYo::HYG::PauseReason A53C58518C570935)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::MemoryTypeEnum, ::System::UInt64, ::miHoYo::HYG::DataSharing::IConfigVar*, ::miHoYo::HYG::PauseReason))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_ADDVALUETOMEMORYLISTWHENPAUSENODE__CTOR_OFFSET))(this, A49D34EC4D431153, A5E38DCED4A30FC6, B54F6FA5F5BE768F, E8B9EA195F7F894F, A53C58518C570935);
		}

		::System::Void __iFixBaseProxy_Pause()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_ADDVALUETOMEMORYLISTWHENPAUSENODE___IFIXBASEPROXY_PAUSE_OFFSET))(this);
		}

		::System::Void Pause()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_ADDVALUETOMEMORYLISTWHENPAUSENODE_PAUSE_OFFSET))(this);
		}
	};
}
