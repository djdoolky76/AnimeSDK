#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBNPCHOUSECOBUILDTEXTCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC543EE0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBNpcHouseCoBuildTextCfgNode_TypeDefinitionIndex = 1431;

	class GetBNpcHouseCoBuildTextCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBNPCHOUSECOBUILDTEXTCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
