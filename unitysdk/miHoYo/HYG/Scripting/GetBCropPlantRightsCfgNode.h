#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBCROPPLANTRIGHTSCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC1BE1D0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBCropPlantRightsCfgNode_TypeDefinitionIndex = 11860;

	class GetBCropPlantRightsCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBCROPPLANTRIGHTSCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
