#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBENTITYARRAYGETBYINDEXNODE_ONEVALUATED_OFFSET UNITYSDK_OFFSET(0x859D740)
#define MIHOYO_HYG_SCRIPTING_BBENTITYARRAYGETBYINDEXNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x859D730)
#define MIHOYO_HYG_SCRIPTING_BBENTITYARRAYGETBYINDEXNODE___IFIXBASEPROXY_ONEVALUATED_OFFSET UNITYSDK_OFFSET(0x859D8C0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBEntityArrayGetByIndexNode_TypeDefinitionIndex = 72;

	class BBEntityArrayGetByIndexNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBENTITYARRAYGETBYINDEXNODE__CTOR_OFFSET))(this);
		}

		::System::Void OnEvaluated()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBENTITYARRAYGETBYINDEXNODE_ONEVALUATED_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnEvaluated()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBENTITYARRAYGETBYINDEXNODE___IFIXBASEPROXY_ONEVALUATED_OFFSET))(this);
		}
	};
}
