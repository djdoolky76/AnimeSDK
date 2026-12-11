#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYREVERSENODE_EXECUTEIMPL_OFFSET UNITYSDK_OFFSET(0xAC4BC80)
#define MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYREVERSENODE__CTOR_OFFSET UNITYSDK_OFFSET(0xAC4BDE0)
#define MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYREVERSENODE___IFIXBASEPROXY_EXECUTEIMPL_OFFSET UNITYSDK_OFFSET(0xAC4BC70)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBGameplayTagArrayReverseNode_TypeDefinitionIndex = 4625;

	class BBGameplayTagArrayReverseNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYREVERSENODE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ExecuteImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYREVERSENODE___IFIXBASEPROXY_EXECUTEIMPL_OFFSET))(this);
		}

		::System::Void ExecuteImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYREVERSENODE_EXECUTEIMPL_OFFSET))(this);
		}
	};
}
