#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBENTITYARRAYSWAPNODE_EXECUTEIMPL_OFFSET UNITYSDK_OFFSET(0x9A94880)
#define MIHOYO_HYG_SCRIPTING_BBENTITYARRAYSWAPNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x9A94870)
#define MIHOYO_HYG_SCRIPTING_BBENTITYARRAYSWAPNODE___IFIXBASEPROXY_EXECUTEIMPL_OFFSET UNITYSDK_OFFSET(0x9A94A00)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBEntityArraySwapNode_TypeDefinitionIndex = 2204;

	class BBEntityArraySwapNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBENTITYARRAYSWAPNODE__CTOR_OFFSET))(this);
		}

		::System::Void ExecuteImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBENTITYARRAYSWAPNODE_EXECUTEIMPL_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ExecuteImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBENTITYARRAYSWAPNODE___IFIXBASEPROXY_EXECUTEIMPL_OFFSET))(this);
		}
	};
}
