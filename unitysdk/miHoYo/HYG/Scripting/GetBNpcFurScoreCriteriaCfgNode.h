#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBNPCFURSCORECRITERIACFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xCBA3D40)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBNpcFurScoreCriteriaCfgNode_TypeDefinitionIndex = 15522;

	class GetBNpcFurScoreCriteriaCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBNPCFURSCORECRITERIACFGNODE__CTOR_OFFSET))(this);
		}
	};
}
