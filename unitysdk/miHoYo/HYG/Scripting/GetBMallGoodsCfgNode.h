#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBMALLGOODSCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD01D6D0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBMallGoodsCfgNode_TypeDefinitionIndex = 1741;

	class GetBMallGoodsCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBMALLGOODSCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
