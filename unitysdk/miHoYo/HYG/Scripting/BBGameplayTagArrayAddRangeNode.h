#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYADDRANGENODE_EXECUTEIMPL_OFFSET UNITYSDK_OFFSET(0xC9EBAE0)
#define MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYADDRANGENODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC9EBAD0)
#define MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYADDRANGENODE___IFIXBASEPROXY_EXECUTEIMPL_OFFSET UNITYSDK_OFFSET(0xC9EBB80)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBGameplayTagArrayAddRangeNode_TypeDefinitionIndex = 15201;

	class BBGameplayTagArrayAddRangeNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYADDRANGENODE__CTOR_OFFSET))(this);
		}

		::System::Void ExecuteImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYADDRANGENODE_EXECUTEIMPL_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ExecuteImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYADDRANGENODE___IFIXBASEPROXY_EXECUTEIMPL_OFFSET))(this);
		}
	};
}
