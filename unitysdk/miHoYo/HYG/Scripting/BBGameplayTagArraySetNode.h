#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYSETNODE_EXECUTEIMPL_OFFSET UNITYSDK_OFFSET(0xA8F4E60)
#define MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYSETNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA8F4FA0)
#define MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYSETNODE___IFIXBASEPROXY_EXECUTEIMPL_OFFSET UNITYSDK_OFFSET(0xA8F4F90)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBGameplayTagArraySetNode_TypeDefinitionIndex = 3534;

	class BBGameplayTagArraySetNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYSETNODE__CTOR_OFFSET))(this);
		}

		::System::Void ExecuteImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYSETNODE_EXECUTEIMPL_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ExecuteImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYSETNODE___IFIXBASEPROXY_EXECUTEIMPL_OFFSET))(this);
		}
	};
}
