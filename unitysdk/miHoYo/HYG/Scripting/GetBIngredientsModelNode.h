#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBINGREDIENTSMODELNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xAC33460)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBIngredientsModelNode_TypeDefinitionIndex = 4577;

	class GetBIngredientsModelNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBINGREDIENTSMODELNODE__CTOR_OFFSET))(this);
		}
	};
}
