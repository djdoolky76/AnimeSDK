#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBENTITYARRAYREMOVENODE_EXECUTEIMPL_OFFSET UNITYSDK_OFFSET(0xCE23FC0)
#define MIHOYO_HYG_SCRIPTING_BBENTITYARRAYREMOVENODE__CTOR_OFFSET UNITYSDK_OFFSET(0xCE23FB0)
#define MIHOYO_HYG_SCRIPTING_BBENTITYARRAYREMOVENODE___IFIXBASEPROXY_EXECUTEIMPL_OFFSET UNITYSDK_OFFSET(0xCE240F0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBEntityArrayRemoveNode_TypeDefinitionIndex = 16423;

	class BBEntityArrayRemoveNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBENTITYARRAYREMOVENODE__CTOR_OFFSET))(this);
		}

		::System::Void ExecuteImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBENTITYARRAYREMOVENODE_EXECUTEIMPL_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ExecuteImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBENTITYARRAYREMOVENODE___IFIXBASEPROXY_EXECUTEIMPL_OFFSET))(this);
		}
	};
}
