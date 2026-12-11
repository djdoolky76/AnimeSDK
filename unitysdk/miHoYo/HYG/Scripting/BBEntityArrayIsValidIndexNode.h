#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBENTITYARRAYISVALIDINDEXNODE_ONEVALUATED_OFFSET UNITYSDK_OFFSET(0xB5D94C0)
#define MIHOYO_HYG_SCRIPTING_BBENTITYARRAYISVALIDINDEXNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB5D95F0)
#define MIHOYO_HYG_SCRIPTING_BBENTITYARRAYISVALIDINDEXNODE___IFIXBASEPROXY_ONEVALUATED_OFFSET UNITYSDK_OFFSET(0xB5D94B0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBEntityArrayIsValidIndexNode_TypeDefinitionIndex = 8114;

	class BBEntityArrayIsValidIndexNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBENTITYARRAYISVALIDINDEXNODE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnEvaluated()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBENTITYARRAYISVALIDINDEXNODE___IFIXBASEPROXY_ONEVALUATED_OFFSET))(this);
		}

		::System::Void OnEvaluated()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBENTITYARRAYISVALIDINDEXNODE_ONEVALUATED_OFFSET))(this);
		}
	};
}
