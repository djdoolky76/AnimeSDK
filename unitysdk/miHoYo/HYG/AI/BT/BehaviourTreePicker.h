#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::DataSharing { class BlackboardConfigPicker; }

#define MIHOYO_HYG_AI_BT_BEHAVIOURTREEPICKER_GET_BLACKBOARDCONFIG_OFFSET UNITYSDK_OFFSET(0xBE2A000)
#define MIHOYO_HYG_AI_BT_BEHAVIOURTREEPICKER__CTOR_OFFSET UNITYSDK_OFFSET(0xBE2A010)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int BehaviourTreePicker_TypeDefinitionIndex = 10877;

	class BehaviourTreePicker
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BEHAVIOURTREEPICKER__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::DataSharing::BlackboardConfigPicker* get_BlackboardConfig()
		{
			return ((::miHoYo::HYG::DataSharing::BlackboardConfigPicker*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BEHAVIOURTREEPICKER_GET_BLACKBOARDCONFIG_OFFSET))(this);
		}
	};
}
