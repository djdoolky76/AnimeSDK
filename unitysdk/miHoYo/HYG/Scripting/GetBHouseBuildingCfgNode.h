#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBHOUSEBUILDINGCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xBDB5E20)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBHouseBuildingCfgNode_TypeDefinitionIndex = 10824;

	class GetBHouseBuildingCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBHOUSEBUILDINGCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
