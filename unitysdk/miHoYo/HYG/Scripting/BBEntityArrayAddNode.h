#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBENTITYARRAYADDNODE_EXECUTEIMPL_OFFSET UNITYSDK_OFFSET(0xBB8DAB0)
#define MIHOYO_HYG_SCRIPTING_BBENTITYARRAYADDNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xBB8DAA0)
#define MIHOYO_HYG_SCRIPTING_BBENTITYARRAYADDNODE___IFIXBASEPROXY_EXECUTEIMPL_OFFSET UNITYSDK_OFFSET(0xBB8DBE0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBEntityArrayAddNode_TypeDefinitionIndex = 10135;

	class BBEntityArrayAddNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBENTITYARRAYADDNODE__CTOR_OFFSET))(this);
		}

		::System::Void ExecuteImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBENTITYARRAYADDNODE_EXECUTEIMPL_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ExecuteImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBENTITYARRAYADDNODE___IFIXBASEPROXY_EXECUTEIMPL_OFFSET))(this);
		}
	};
}
