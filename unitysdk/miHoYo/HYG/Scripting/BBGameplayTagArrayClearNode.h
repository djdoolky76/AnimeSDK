#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYCLEARNODE_EXECUTEIMPL_OFFSET UNITYSDK_OFFSET(0xC57AA40)
#define MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYCLEARNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC57AB20)
#define MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYCLEARNODE___IFIXBASEPROXY_EXECUTEIMPL_OFFSET UNITYSDK_OFFSET(0xC57AA30)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBGameplayTagArrayClearNode_TypeDefinitionIndex = 13234;

	class BBGameplayTagArrayClearNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYCLEARNODE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ExecuteImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYCLEARNODE___IFIXBASEPROXY_EXECUTEIMPL_OFFSET))(this);
		}

		::System::Void ExecuteImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYCLEARNODE_EXECUTEIMPL_OFFSET))(this);
		}
	};
}
