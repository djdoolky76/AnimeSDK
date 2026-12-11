#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYREMOVEATNODE_EXECUTEIMPL_OFFSET UNITYSDK_OFFSET(0xB2E5120)
#define MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYREMOVEATNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB2E5240)
#define MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYREMOVEATNODE___IFIXBASEPROXY_EXECUTEIMPL_OFFSET UNITYSDK_OFFSET(0xB2E5250)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBGameplayTagArrayRemoveAtNode_TypeDefinitionIndex = 7041;

	class BBGameplayTagArrayRemoveAtNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYREMOVEATNODE__CTOR_OFFSET))(this);
		}

		::System::Void ExecuteImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYREMOVEATNODE_EXECUTEIMPL_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ExecuteImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYREMOVEATNODE___IFIXBASEPROXY_EXECUTEIMPL_OFFSET))(this);
		}
	};
}
