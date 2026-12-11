#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBFLOATARRAYSETNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA86A210)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBFloatArraySetNode_TypeDefinitionIndex = 3320;

	class BBFloatArraySetNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBFLOATARRAYSETNODE__CTOR_OFFSET))(this);
		}
	};
}
