#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBFLOATARRAYREVERSENODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA1581A0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBFloatArrayReverseNode_TypeDefinitionIndex = 23943;

	class BBFloatArrayReverseNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBFLOATARRAYREVERSENODE__CTOR_OFFSET))(this);
		}
	};
}
