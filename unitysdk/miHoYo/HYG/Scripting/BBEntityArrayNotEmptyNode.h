#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBENTITYARRAYNOTEMPTYNODE_ONEVALUATED_OFFSET UNITYSDK_OFFSET(0xB4C1640)
#define MIHOYO_HYG_SCRIPTING_BBENTITYARRAYNOTEMPTYNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB4C1770)
#define MIHOYO_HYG_SCRIPTING_BBENTITYARRAYNOTEMPTYNODE___IFIXBASEPROXY_ONEVALUATED_OFFSET UNITYSDK_OFFSET(0xB4C1760)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBEntityArrayNotEmptyNode_TypeDefinitionIndex = 7607;

	class BBEntityArrayNotEmptyNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBENTITYARRAYNOTEMPTYNODE__CTOR_OFFSET))(this);
		}

		::System::Void OnEvaluated()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBENTITYARRAYNOTEMPTYNODE_ONEVALUATED_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnEvaluated()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBENTITYARRAYNOTEMPTYNODE___IFIXBASEPROXY_ONEVALUATED_OFFSET))(this);
		}
	};
}
