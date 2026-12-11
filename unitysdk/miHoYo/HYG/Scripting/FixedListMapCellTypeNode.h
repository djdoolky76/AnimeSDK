#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_FIXEDLISTMAPCELLTYPENODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA8E6090)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int FixedListMapCellTypeNode_TypeDefinitionIndex = 3508;

	class FixedListMapCellTypeNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_FIXEDLISTMAPCELLTYPENODE__CTOR_OFFSET))(this);
		}
	};
}
