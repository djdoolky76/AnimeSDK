#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBFLOATARRAYEMPTYNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xAC30D00)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBFloatArrayEmptyNode_TypeDefinitionIndex = 4570;

	class BBFloatArrayEmptyNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBFLOATARRAYEMPTYNODE__CTOR_OFFSET))(this);
		}
	};
}
