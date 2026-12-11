#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBNPCFURSCORECAPCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC80EB10)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBNpcFurScoreCapCfgNode_TypeDefinitionIndex = 14418;

	class GetBNpcFurScoreCapCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBNPCFURSCORECAPCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
