#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBFLOATARRAYRANDOMNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC988D10)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBFloatArrayRandomNode_TypeDefinitionIndex = 15069;

	class BBFloatArrayRandomNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBFLOATARRAYRANDOMNODE__CTOR_OFFSET))(this);
		}
	};
}
