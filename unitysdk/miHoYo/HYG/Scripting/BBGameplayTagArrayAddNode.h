#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYADDNODE_EXECUTEIMPL_OFFSET UNITYSDK_OFFSET(0xC1FA590)
#define MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYADDNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC1FA580)
#define MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYADDNODE___IFIXBASEPROXY_EXECUTEIMPL_OFFSET UNITYSDK_OFFSET(0xC1FA6A0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBGameplayTagArrayAddNode_TypeDefinitionIndex = 11950;

	class BBGameplayTagArrayAddNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYADDNODE__CTOR_OFFSET))(this);
		}

		::System::Void ExecuteImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYADDNODE_EXECUTEIMPL_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ExecuteImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYADDNODE___IFIXBASEPROXY_EXECUTEIMPL_OFFSET))(this);
		}
	};
}
