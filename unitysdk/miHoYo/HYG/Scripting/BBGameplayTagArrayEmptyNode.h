#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYEMPTYNODE_ONEVALUATED_OFFSET UNITYSDK_OFFSET(0xA618CB0)
#define MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYEMPTYNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA618DD0)
#define MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYEMPTYNODE___IFIXBASEPROXY_ONEVALUATED_OFFSET UNITYSDK_OFFSET(0xA618CA0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBGameplayTagArrayEmptyNode_TypeDefinitionIndex = 2801;

	class BBGameplayTagArrayEmptyNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYEMPTYNODE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnEvaluated()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYEMPTYNODE___IFIXBASEPROXY_ONEVALUATED_OFFSET))(this);
		}

		::System::Void OnEvaluated()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYEMPTYNODE_ONEVALUATED_OFFSET))(this);
		}
	};
}
