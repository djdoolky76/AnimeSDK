#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBENTITYARRAYCONTAINSNODE_ONEVALUATED_OFFSET UNITYSDK_OFFSET(0xB9D7670)
#define MIHOYO_HYG_SCRIPTING_BBENTITYARRAYCONTAINSNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB9D77C0)
#define MIHOYO_HYG_SCRIPTING_BBENTITYARRAYCONTAINSNODE___IFIXBASEPROXY_ONEVALUATED_OFFSET UNITYSDK_OFFSET(0xB9D77B0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBEntityArrayContainsNode_TypeDefinitionIndex = 1095;

	class BBEntityArrayContainsNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBENTITYARRAYCONTAINSNODE__CTOR_OFFSET))(this);
		}

		::System::Void OnEvaluated()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBENTITYARRAYCONTAINSNODE_ONEVALUATED_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnEvaluated()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBENTITYARRAYCONTAINSNODE___IFIXBASEPROXY_ONEVALUATED_OFFSET))(this);
		}
	};
}
