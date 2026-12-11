#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBECOFEATURECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xBEDC160)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBEcoFeatureCfgNode_TypeDefinitionIndex = 11106;

	class GetBEcoFeatureCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBECOFEATURECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
