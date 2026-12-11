#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYSWAPNODE_EXECUTEIMPL_OFFSET UNITYSDK_OFFSET(0xB0AD4C0)
#define MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYSWAPNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB0AD640)
#define MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYSWAPNODE___IFIXBASEPROXY_EXECUTEIMPL_OFFSET UNITYSDK_OFFSET(0xB0AD630)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBGameplayTagArraySwapNode_TypeDefinitionIndex = 6163;

	class BBGameplayTagArraySwapNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYSWAPNODE__CTOR_OFFSET))(this);
		}

		::System::Void ExecuteImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYSWAPNODE_EXECUTEIMPL_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ExecuteImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYSWAPNODE___IFIXBASEPROXY_EXECUTEIMPL_OFFSET))(this);
		}
	};
}
