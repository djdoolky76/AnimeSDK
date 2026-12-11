#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBSCALESHOWOFFCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC9E1E20)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBScaleShowOffCfgNode_TypeDefinitionIndex = 15183;

	class GetBScaleShowOffCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBSCALESHOWOFFCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
