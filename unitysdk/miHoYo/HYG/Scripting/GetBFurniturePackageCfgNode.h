#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBFURNITUREPACKAGECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA8E6050)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBFurniturePackageCfgNode_TypeDefinitionIndex = 3507;

	class GetBFurniturePackageCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBFURNITUREPACKAGECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
