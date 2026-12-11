#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYSHUFFLENODE_EXECUTEIMPL_OFFSET UNITYSDK_OFFSET(0xB609C60)
#define MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYSHUFFLENODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB609D90)
#define MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYSHUFFLENODE___IFIXBASEPROXY_EXECUTEIMPL_OFFSET UNITYSDK_OFFSET(0xB609B30)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBGameplayTagArrayShuffleNode_TypeDefinitionIndex = 8208;

	class BBGameplayTagArrayShuffleNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYSHUFFLENODE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ExecuteImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYSHUFFLENODE___IFIXBASEPROXY_EXECUTEIMPL_OFFSET))(this);
		}

		::System::Void ExecuteImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYSHUFFLENODE_EXECUTEIMPL_OFFSET))(this);
		}
	};
}
