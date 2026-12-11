#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBENTITYARRAYREMOVEATNODE_EXECUTEIMPL_OFFSET UNITYSDK_OFFSET(0x8906630)
#define MIHOYO_HYG_SCRIPTING_BBENTITYARRAYREMOVEATNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8906750)
#define MIHOYO_HYG_SCRIPTING_BBENTITYARRAYREMOVEATNODE___IFIXBASEPROXY_EXECUTEIMPL_OFFSET UNITYSDK_OFFSET(0x8906620)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBEntityArrayRemoveAtNode_TypeDefinitionIndex = 19715;

	class BBEntityArrayRemoveAtNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBENTITYARRAYREMOVEATNODE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ExecuteImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBENTITYARRAYREMOVEATNODE___IFIXBASEPROXY_EXECUTEIMPL_OFFSET))(this);
		}

		::System::Void ExecuteImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBENTITYARRAYREMOVEATNODE_EXECUTEIMPL_OFFSET))(this);
		}
	};
}
