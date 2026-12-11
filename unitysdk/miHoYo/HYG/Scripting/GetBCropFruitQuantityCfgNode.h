#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBCROPFRUITQUANTITYCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD02D910)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBCropFruitQuantityCfgNode_TypeDefinitionIndex = 1770;

	class GetBCropFruitQuantityCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBCROPFRUITQUANTITYCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
