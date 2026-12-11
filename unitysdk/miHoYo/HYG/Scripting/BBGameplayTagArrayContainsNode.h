#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYCONTAINSNODE_ONEVALUATED_OFFSET UNITYSDK_OFFSET(0xAEA8110)
#define MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYCONTAINSNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xAEA80F0)
#define MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYCONTAINSNODE___IFIXBASEPROXY_ONEVALUATED_OFFSET UNITYSDK_OFFSET(0xAEA8100)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBGameplayTagArrayContainsNode_TypeDefinitionIndex = 5570;

	class BBGameplayTagArrayContainsNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYCONTAINSNODE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnEvaluated()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYCONTAINSNODE___IFIXBASEPROXY_ONEVALUATED_OFFSET))(this);
		}

		::System::Void OnEvaluated()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYCONTAINSNODE_ONEVALUATED_OFFSET))(this);
		}
	};
}
