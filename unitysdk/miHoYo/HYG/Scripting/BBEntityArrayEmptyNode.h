#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBENTITYARRAYEMPTYNODE_ONEVALUATED_OFFSET UNITYSDK_OFFSET(0xCD392E0)
#define MIHOYO_HYG_SCRIPTING_BBENTITYARRAYEMPTYNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xCD392C0)
#define MIHOYO_HYG_SCRIPTING_BBENTITYARRAYEMPTYNODE___IFIXBASEPROXY_ONEVALUATED_OFFSET UNITYSDK_OFFSET(0xCD392D0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBEntityArrayEmptyNode_TypeDefinitionIndex = 16129;

	class BBEntityArrayEmptyNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBENTITYARRAYEMPTYNODE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnEvaluated()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBENTITYARRAYEMPTYNODE___IFIXBASEPROXY_ONEVALUATED_OFFSET))(this);
		}

		::System::Void OnEvaluated()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBENTITYARRAYEMPTYNODE_ONEVALUATED_OFFSET))(this);
		}
	};
}
