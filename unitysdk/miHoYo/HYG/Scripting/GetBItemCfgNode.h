#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBITEMCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC75AB90)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBItemCfgNode_TypeDefinitionIndex = 14069;

	class GetBItemCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBITEMCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
