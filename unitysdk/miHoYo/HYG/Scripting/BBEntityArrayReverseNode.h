#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBENTITYARRAYREVERSENODE_EXECUTEIMPL_OFFSET UNITYSDK_OFFSET(0xD539510)
#define MIHOYO_HYG_SCRIPTING_BBENTITYARRAYREVERSENODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD539680)
#define MIHOYO_HYG_SCRIPTING_BBENTITYARRAYREVERSENODE___IFIXBASEPROXY_EXECUTEIMPL_OFFSET UNITYSDK_OFFSET(0xD539670)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBEntityArrayReverseNode_TypeDefinitionIndex = 19009;

	class BBEntityArrayReverseNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBENTITYARRAYREVERSENODE__CTOR_OFFSET))(this);
		}

		::System::Void ExecuteImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBENTITYARRAYREVERSENODE_EXECUTEIMPL_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ExecuteImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBENTITYARRAYREVERSENODE___IFIXBASEPROXY_EXECUTEIMPL_OFFSET))(this);
		}
	};
}
