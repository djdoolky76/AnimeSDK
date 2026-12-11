#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYRANDOMNODE_ONEVALUATED_OFFSET UNITYSDK_OFFSET(0x8D66AF0)
#define MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYRANDOMNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8D66C70)
#define MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYRANDOMNODE___IFIXBASEPROXY_ONEVALUATED_OFFSET UNITYSDK_OFFSET(0x8D66AE0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBGameplayTagArrayRandomNode_TypeDefinitionIndex = 21182;

	class BBGameplayTagArrayRandomNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYRANDOMNODE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnEvaluated()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYRANDOMNODE___IFIXBASEPROXY_ONEVALUATED_OFFSET))(this);
		}

		::System::Void OnEvaluated()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYRANDOMNODE_ONEVALUATED_OFFSET))(this);
		}
	};
}
