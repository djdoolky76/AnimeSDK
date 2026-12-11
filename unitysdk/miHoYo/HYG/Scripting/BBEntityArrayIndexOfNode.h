#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBENTITYARRAYINDEXOFNODE_ONEVALUATED_OFFSET UNITYSDK_OFFSET(0xD4BBC70)
#define MIHOYO_HYG_SCRIPTING_BBENTITYARRAYINDEXOFNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD4BBDC0)
#define MIHOYO_HYG_SCRIPTING_BBENTITYARRAYINDEXOFNODE___IFIXBASEPROXY_ONEVALUATED_OFFSET UNITYSDK_OFFSET(0xD4BBDD0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBEntityArrayIndexOfNode_TypeDefinitionIndex = 18734;

	class BBEntityArrayIndexOfNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBENTITYARRAYINDEXOFNODE__CTOR_OFFSET))(this);
		}

		::System::Void OnEvaluated()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBENTITYARRAYINDEXOFNODE_ONEVALUATED_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnEvaluated()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBENTITYARRAYINDEXOFNODE___IFIXBASEPROXY_ONEVALUATED_OFFSET))(this);
		}
	};
}
