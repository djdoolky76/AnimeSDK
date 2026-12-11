#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBINGREDIENTSCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xBD90BA0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBIngredientsCfgNode_TypeDefinitionIndex = 10749;

	class GetBIngredientsCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBINGREDIENTSCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
