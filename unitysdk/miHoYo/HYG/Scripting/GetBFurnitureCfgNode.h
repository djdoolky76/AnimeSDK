#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBFURNITURECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xBFE4A10)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBFurnitureCfgNode_TypeDefinitionIndex = 1271;

	class GetBFurnitureCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBFURNITURECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
