#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBFLOATARRAYCONTAINSNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD3240C0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBFloatArrayContainsNode_TypeDefinitionIndex = 18083;

	class BBFloatArrayContainsNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBFLOATARRAYCONTAINSNODE__CTOR_OFFSET))(this);
		}
	};
}
