#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBENTITYARRAYSETNODE_EXECUTEIMPL_OFFSET UNITYSDK_OFFSET(0xA4FCD80)
#define MIHOYO_HYG_SCRIPTING_BBENTITYARRAYSETNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA4FCED0)
#define MIHOYO_HYG_SCRIPTING_BBENTITYARRAYSETNODE___IFIXBASEPROXY_EXECUTEIMPL_OFFSET UNITYSDK_OFFSET(0xA4FCD70)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBEntityArraySetNode_TypeDefinitionIndex = 25166;

	class BBEntityArraySetNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBENTITYARRAYSETNODE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ExecuteImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBENTITYARRAYSETNODE___IFIXBASEPROXY_EXECUTEIMPL_OFFSET))(this);
		}

		::System::Void ExecuteImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBENTITYARRAYSETNODE_EXECUTEIMPL_OFFSET))(this);
		}
	};
}
