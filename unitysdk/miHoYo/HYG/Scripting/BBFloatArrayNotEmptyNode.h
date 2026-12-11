#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBFLOATARRAYNOTEMPTYNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD3E3870)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBFloatArrayNotEmptyNode_TypeDefinitionIndex = 18345;

	class BBFloatArrayNotEmptyNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBFLOATARRAYNOTEMPTYNODE__CTOR_OFFSET))(this);
		}
	};
}
