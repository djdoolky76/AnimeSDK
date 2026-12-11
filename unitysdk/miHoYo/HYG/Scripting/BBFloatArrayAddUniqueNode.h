#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBFLOATARRAYADDUNIQUENODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC1BE210)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBFloatArrayAddUniqueNode_TypeDefinitionIndex = 11862;

	class BBFloatArrayAddUniqueNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBFLOATARRAYADDUNIQUENODE__CTOR_OFFSET))(this);
		}
	};
}
