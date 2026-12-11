#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBFLOATARRAYCLEARNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA23E390)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBFloatArrayClearNode_TypeDefinitionIndex = 24259;

	class BBFloatArrayClearNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBFLOATARRAYCLEARNODE__CTOR_OFFSET))(this);
		}
	};
}
