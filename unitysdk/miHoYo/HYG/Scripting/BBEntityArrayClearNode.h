#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBENTITYARRAYCLEARNODE_EXECUTEIMPL_OFFSET UNITYSDK_OFFSET(0xB39BDB0)
#define MIHOYO_HYG_SCRIPTING_BBENTITYARRAYCLEARNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB39BEA0)
#define MIHOYO_HYG_SCRIPTING_BBENTITYARRAYCLEARNODE___IFIXBASEPROXY_EXECUTEIMPL_OFFSET UNITYSDK_OFFSET(0xB39BE90)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBEntityArrayClearNode_TypeDefinitionIndex = 7325;

	class BBEntityArrayClearNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBENTITYARRAYCLEARNODE__CTOR_OFFSET))(this);
		}

		::System::Void ExecuteImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBENTITYARRAYCLEARNODE_EXECUTEIMPL_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ExecuteImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBENTITYARRAYCLEARNODE___IFIXBASEPROXY_EXECUTEIMPL_OFFSET))(this);
		}
	};
}
