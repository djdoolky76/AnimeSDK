#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBENTITYARRAYINSERTNODE_EXECUTEIMPL_OFFSET UNITYSDK_OFFSET(0x9C36BF0)
#define MIHOYO_HYG_SCRIPTING_BBENTITYARRAYINSERTNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x9C36D40)
#define MIHOYO_HYG_SCRIPTING_BBENTITYARRAYINSERTNODE___IFIXBASEPROXY_EXECUTEIMPL_OFFSET UNITYSDK_OFFSET(0x9C36BE0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBEntityArrayInsertNode_TypeDefinitionIndex = 22518;

	class BBEntityArrayInsertNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBENTITYARRAYINSERTNODE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ExecuteImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBENTITYARRAYINSERTNODE___IFIXBASEPROXY_EXECUTEIMPL_OFFSET))(this);
		}

		::System::Void ExecuteImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBENTITYARRAYINSERTNODE_EXECUTEIMPL_OFFSET))(this);
		}
	};
}
