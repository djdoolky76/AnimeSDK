#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/ActionNode.h"

namespace miHoYo::HYG::DataSharing { class IConfigVar; }

#define MIHOYO_HYG_AI_BT_INCREASEBLACKBOARDNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xA362770)
#define MIHOYO_HYG_AI_BT_INCREASEBLACKBOARDNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA362720)
#define MIHOYO_HYG_AI_BT_INCREASEBLACKBOARDNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xA362760)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int IncreaseBlackboardNode_TypeDefinitionIndex = 24641;

	class IncreaseBlackboardNode : public ::miHoYo::HYG::AI::BT::ActionNode
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar* _value; // 0x58
		::System::UInt32 _blackboardKey; // 0x60

		::System::Void _ctor(::System::Int32 A49D34EC4D431153, ::miHoYo::HYG::DataSharing::IConfigVar* E195662459BB85EA, ::System::UInt32 F56E2BC2DD7D0D5E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::DataSharing::IConfigVar*, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_INCREASEBLACKBOARDNODE__CTOR_OFFSET))(this, A49D34EC4D431153, E195662459BB85EA, F56E2BC2DD7D0D5E);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_INCREASEBLACKBOARDNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_INCREASEBLACKBOARDNODE_INITIALIZE_OFFSET))(this);
		}
	};
}
