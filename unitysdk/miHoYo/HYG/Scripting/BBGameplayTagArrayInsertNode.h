#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYINSERTNODE_EXECUTEIMPL_OFFSET UNITYSDK_OFFSET(0xD3FDDE0)
#define MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYINSERTNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD3FDDC0)
#define MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYINSERTNODE___IFIXBASEPROXY_EXECUTEIMPL_OFFSET UNITYSDK_OFFSET(0xD3FDDD0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBGameplayTagArrayInsertNode_TypeDefinitionIndex = 18397;

	class BBGameplayTagArrayInsertNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYINSERTNODE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ExecuteImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYINSERTNODE___IFIXBASEPROXY_EXECUTEIMPL_OFFSET))(this);
		}

		::System::Void ExecuteImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYINSERTNODE_EXECUTEIMPL_OFFSET))(this);
		}
	};
}
