#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBAFFAIRDESIGNCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xAB99560)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBAffairDesignCfgNode_TypeDefinitionIndex = 4376;

	class GetBAffairDesignCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBAFFAIRDESIGNCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
