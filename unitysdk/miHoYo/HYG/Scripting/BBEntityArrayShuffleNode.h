#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBENTITYARRAYSHUFFLENODE_EXECUTEIMPL_OFFSET UNITYSDK_OFFSET(0x8893480)
#define MIHOYO_HYG_SCRIPTING_BBENTITYARRAYSHUFFLENODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8893470)
#define MIHOYO_HYG_SCRIPTING_BBENTITYARRAYSHUFFLENODE___IFIXBASEPROXY_EXECUTEIMPL_OFFSET UNITYSDK_OFFSET(0x88935B0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBEntityArrayShuffleNode_TypeDefinitionIndex = 19502;

	class BBEntityArrayShuffleNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBENTITYARRAYSHUFFLENODE__CTOR_OFFSET))(this);
		}

		::System::Void ExecuteImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBENTITYARRAYSHUFFLENODE_EXECUTEIMPL_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ExecuteImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBENTITYARRAYSHUFFLENODE___IFIXBASEPROXY_EXECUTEIMPL_OFFSET))(this);
		}
	};
}
