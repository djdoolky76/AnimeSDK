#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYINDEXOFNODE_ONEVALUATED_OFFSET UNITYSDK_OFFSET(0xD4AB690)
#define MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYINDEXOFNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD4AB680)
#define MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYINDEXOFNODE___IFIXBASEPROXY_ONEVALUATED_OFFSET UNITYSDK_OFFSET(0xD4AB7C0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBGameplayTagArrayIndexOfNode_TypeDefinitionIndex = 18710;

	class BBGameplayTagArrayIndexOfNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYINDEXOFNODE__CTOR_OFFSET))(this);
		}

		::System::Void OnEvaluated()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYINDEXOFNODE_ONEVALUATED_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnEvaluated()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYINDEXOFNODE___IFIXBASEPROXY_ONEVALUATED_OFFSET))(this);
		}
	};
}
