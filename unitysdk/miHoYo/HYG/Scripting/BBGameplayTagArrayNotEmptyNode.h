#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYNOTEMPTYNODE_ONEVALUATED_OFFSET UNITYSDK_OFFSET(0xAA56550)
#define MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYNOTEMPTYNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xAA56670)
#define MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYNOTEMPTYNODE___IFIXBASEPROXY_ONEVALUATED_OFFSET UNITYSDK_OFFSET(0xAA56680)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBGameplayTagArrayNotEmptyNode_TypeDefinitionIndex = 3864;

	class BBGameplayTagArrayNotEmptyNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYNOTEMPTYNODE__CTOR_OFFSET))(this);
		}

		::System::Void OnEvaluated()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYNOTEMPTYNODE_ONEVALUATED_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnEvaluated()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYNOTEMPTYNODE___IFIXBASEPROXY_ONEVALUATED_OFFSET))(this);
		}
	};
}
