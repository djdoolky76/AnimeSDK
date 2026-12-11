#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBCROPFRUITCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xCDFB5F0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBCropFruitCfgNode_TypeDefinitionIndex = 16370;

	class GetBCropFruitCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBCROPFRUITCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
