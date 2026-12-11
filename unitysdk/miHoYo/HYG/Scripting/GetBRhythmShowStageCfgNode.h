#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBRHYTHMSHOWSTAGECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xBF6D380)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBRhythmShowStageCfgNode_TypeDefinitionIndex = 11212;

	class GetBRhythmShowStageCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBRHYTHMSHOWSTAGECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
