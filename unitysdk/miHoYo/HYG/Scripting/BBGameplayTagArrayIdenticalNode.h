#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYIDENTICALNODE_ONEVALUATED_OFFSET UNITYSDK_OFFSET(0xACDEC10)
#define MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYIDENTICALNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xACDED50)
#define MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYIDENTICALNODE___IFIXBASEPROXY_ONEVALUATED_OFFSET UNITYSDK_OFFSET(0xACDECB0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBGameplayTagArrayIdenticalNode_TypeDefinitionIndex = 4903;

	class BBGameplayTagArrayIdenticalNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYIDENTICALNODE__CTOR_OFFSET))(this);
		}

		::System::Void OnEvaluated()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYIDENTICALNODE_ONEVALUATED_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnEvaluated()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYIDENTICALNODE___IFIXBASEPROXY_ONEVALUATED_OFFSET))(this);
		}
	};
}
