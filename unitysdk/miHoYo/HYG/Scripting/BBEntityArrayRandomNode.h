#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBENTITYARRAYRANDOMNODE_ONEVALUATED_OFFSET UNITYSDK_OFFSET(0xB305F80)
#define MIHOYO_HYG_SCRIPTING_BBENTITYARRAYRANDOMNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB306130)
#define MIHOYO_HYG_SCRIPTING_BBENTITYARRAYRANDOMNODE___IFIXBASEPROXY_ONEVALUATED_OFFSET UNITYSDK_OFFSET(0xB306120)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBEntityArrayRandomNode_TypeDefinitionIndex = 7109;

	class BBEntityArrayRandomNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBENTITYARRAYRANDOMNODE__CTOR_OFFSET))(this);
		}

		::System::Void OnEvaluated()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBENTITYARRAYRANDOMNODE_ONEVALUATED_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnEvaluated()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBENTITYARRAYRANDOMNODE___IFIXBASEPROXY_ONEVALUATED_OFFSET))(this);
		}
	};
}
