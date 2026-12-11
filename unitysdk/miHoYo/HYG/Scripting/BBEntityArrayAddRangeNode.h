#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBENTITYARRAYADDRANGENODE_EXECUTEIMPL_OFFSET UNITYSDK_OFFSET(0xC53E3C0)
#define MIHOYO_HYG_SCRIPTING_BBENTITYARRAYADDRANGENODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC53E310)
#define MIHOYO_HYG_SCRIPTING_BBENTITYARRAYADDRANGENODE___IFIXBASEPROXY_EXECUTEIMPL_OFFSET UNITYSDK_OFFSET(0xC53E320)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBEntityArrayAddRangeNode_TypeDefinitionIndex = 1415;

	class BBEntityArrayAddRangeNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBENTITYARRAYADDRANGENODE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ExecuteImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBENTITYARRAYADDRANGENODE___IFIXBASEPROXY_EXECUTEIMPL_OFFSET))(this);
		}

		::System::Void ExecuteImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBENTITYARRAYADDRANGENODE_EXECUTEIMPL_OFFSET))(this);
		}
	};
}
