#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBTHIDCLASSIFYFEATURECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD0F7060)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBThidClassifyFeatureCfgNode_TypeDefinitionIndex = 17281;

	class GetBThidClassifyFeatureCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBTHIDCLASSIFYFEATURECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
