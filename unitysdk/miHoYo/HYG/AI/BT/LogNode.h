#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/ActionNode.h"

namespace System { class String; }
namespace miHoYo::HYG::DataSharing { class IConfigVar; }

#define MIHOYO_HYG_AI_BT_LOGNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xB2DB630)
#define MIHOYO_HYG_AI_BT_LOGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB2DB830)
#define MIHOYO_HYG_AI_BT_LOGNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xB2DB820)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int LogNode_TypeDefinitionIndex = 7025;

	class LogNode : public ::miHoYo::HYG::AI::BT::ActionNode
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar* customMsg; // 0x58
		::System::String* text; // 0x60
		::System::Boolean isLogError; // 0x68

		::System::Void _ctor(::System::Int32 A49D34EC4D431153, ::System::String* A2844BA7B3ADC246, ::System::Boolean B76492C6C341F6A0, ::miHoYo::HYG::DataSharing::IConfigVar* E95A06C0311ADDB8)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*, ::System::Boolean, ::miHoYo::HYG::DataSharing::IConfigVar*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_LOGNODE__CTOR_OFFSET))(this, A49D34EC4D431153, A2844BA7B3ADC246, B76492C6C341F6A0, E95A06C0311ADDB8);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_LOGNODE_INITIALIZE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_LOGNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}
	};
}
