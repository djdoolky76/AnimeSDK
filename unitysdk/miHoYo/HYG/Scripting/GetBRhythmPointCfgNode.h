#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBRHYTHMPOINTCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB537DA0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBRhythmPointCfgNode_TypeDefinitionIndex = 7821;

	class GetBRhythmPointCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBRHYTHMPOINTCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
