#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBHAIRFEATURECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x9AE3630)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBHairFeatureCfgNode_TypeDefinitionIndex = 2381;

	class GetBHairFeatureCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBHAIRFEATURECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
