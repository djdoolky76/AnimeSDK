#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBENTITYARRAYIDENTICALNODE_ONEVALUATED_OFFSET UNITYSDK_OFFSET(0xD3FC5C0)
#define MIHOYO_HYG_SCRIPTING_BBENTITYARRAYIDENTICALNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD3FC660)
#define MIHOYO_HYG_SCRIPTING_BBENTITYARRAYIDENTICALNODE___IFIXBASEPROXY_ONEVALUATED_OFFSET UNITYSDK_OFFSET(0xD3FC520)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBEntityArrayIdenticalNode_TypeDefinitionIndex = 18388;

	class BBEntityArrayIdenticalNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBENTITYARRAYIDENTICALNODE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnEvaluated()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBENTITYARRAYIDENTICALNODE___IFIXBASEPROXY_ONEVALUATED_OFFSET))(this);
		}

		::System::Void OnEvaluated()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBENTITYARRAYIDENTICALNODE_ONEVALUATED_OFFSET))(this);
		}
	};
}
