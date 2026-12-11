#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBENTITYARRAYADDUNIQUENODE_EXECUTEIMPL_OFFSET UNITYSDK_OFFSET(0xC2BBE00)
#define MIHOYO_HYG_SCRIPTING_BBENTITYARRAYADDUNIQUENODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC2BBDE0)
#define MIHOYO_HYG_SCRIPTING_BBENTITYARRAYADDUNIQUENODE___IFIXBASEPROXY_EXECUTEIMPL_OFFSET UNITYSDK_OFFSET(0xC2BBDF0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBEntityArrayAddUniqueNode_TypeDefinitionIndex = 12169;

	class BBEntityArrayAddUniqueNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBENTITYARRAYADDUNIQUENODE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ExecuteImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBENTITYARRAYADDUNIQUENODE___IFIXBASEPROXY_EXECUTEIMPL_OFFSET))(this);
		}

		::System::Void ExecuteImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBENTITYARRAYADDUNIQUENODE_EXECUTEIMPL_OFFSET))(this);
		}
	};
}
