#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBCROPRANKCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC9EBA80)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBCropRankCfgNode_TypeDefinitionIndex = 15199;

	class GetBCropRankCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBCROPRANKCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
