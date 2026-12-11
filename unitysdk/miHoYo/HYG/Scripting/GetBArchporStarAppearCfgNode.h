#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBARCHPORSTARAPPEARCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA25B180)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBArchporStarAppearCfgNode_TypeDefinitionIndex = 24299;

	class GetBArchporStarAppearCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBARCHPORSTARAPPEARCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
