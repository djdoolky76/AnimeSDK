#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBRHYTHMSHOWCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA759310)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBRhythmShowCfgNode_TypeDefinitionIndex = 2901;

	class GetBRhythmShowCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBRHYTHMSHOWCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
