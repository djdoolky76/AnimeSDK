#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBHOUSELAYOUTCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB305380)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBHouseLayoutCfgNode_TypeDefinitionIndex = 7105;

	class GetBHouseLayoutCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBHOUSELAYOUTCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
