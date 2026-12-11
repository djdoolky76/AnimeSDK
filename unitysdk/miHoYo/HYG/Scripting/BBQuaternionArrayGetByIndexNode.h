#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYGETBYINDEXNODE_ONEVALUATED_OFFSET UNITYSDK_OFFSET(0xAA12F70)
#define MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYGETBYINDEXNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xAA12F50)
#define MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYGETBYINDEXNODE___IFIXBASEPROXY_ONEVALUATED_OFFSET UNITYSDK_OFFSET(0xAA12F60)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBQuaternionArrayGetByIndexNode_TypeDefinitionIndex = 3740;

	class BBQuaternionArrayGetByIndexNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYGETBYINDEXNODE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnEvaluated()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYGETBYINDEXNODE___IFIXBASEPROXY_ONEVALUATED_OFFSET))(this);
		}

		::System::Void OnEvaluated()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYGETBYINDEXNODE_ONEVALUATED_OFFSET))(this);
		}
	};
}
