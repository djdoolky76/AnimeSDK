#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYCOUNTNODE_ONEVALUATED_OFFSET UNITYSDK_OFFSET(0x8951230)
#define MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYCOUNTNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8951350)
#define MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYCOUNTNODE___IFIXBASEPROXY_ONEVALUATED_OFFSET UNITYSDK_OFFSET(0x8951360)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBGameplayTagArrayCountNode_TypeDefinitionIndex = 19858;

	class BBGameplayTagArrayCountNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYCOUNTNODE__CTOR_OFFSET))(this);
		}

		::System::Void OnEvaluated()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYCOUNTNODE_ONEVALUATED_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnEvaluated()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYCOUNTNODE___IFIXBASEPROXY_ONEVALUATED_OFFSET))(this);
		}
	};
}
