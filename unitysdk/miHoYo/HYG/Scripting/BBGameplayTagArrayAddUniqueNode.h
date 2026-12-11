#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYADDUNIQUENODE_EXECUTEIMPL_OFFSET UNITYSDK_OFFSET(0x8D1B570)
#define MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYADDUNIQUENODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8D1B690)
#define MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYADDUNIQUENODE___IFIXBASEPROXY_EXECUTEIMPL_OFFSET UNITYSDK_OFFSET(0x8D1B6A0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBGameplayTagArrayAddUniqueNode_TypeDefinitionIndex = 21020;

	class BBGameplayTagArrayAddUniqueNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYADDUNIQUENODE__CTOR_OFFSET))(this);
		}

		::System::Void ExecuteImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYADDUNIQUENODE_EXECUTEIMPL_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ExecuteImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYADDUNIQUENODE___IFIXBASEPROXY_EXECUTEIMPL_OFFSET))(this);
		}
	};
}
