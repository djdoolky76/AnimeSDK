#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYREMOVENODE_EXECUTEIMPL_OFFSET UNITYSDK_OFFSET(0xA46C280)
#define MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYREMOVENODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA46C3A0)
#define MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYREMOVENODE___IFIXBASEPROXY_EXECUTEIMPL_OFFSET UNITYSDK_OFFSET(0xA46C390)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBGameplayTagArrayRemoveNode_TypeDefinitionIndex = 24982;

	class BBGameplayTagArrayRemoveNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYREMOVENODE__CTOR_OFFSET))(this);
		}

		::System::Void ExecuteImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYREMOVENODE_EXECUTEIMPL_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ExecuteImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYREMOVENODE___IFIXBASEPROXY_EXECUTEIMPL_OFFSET))(this);
		}
	};
}
