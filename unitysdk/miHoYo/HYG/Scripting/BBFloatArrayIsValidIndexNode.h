#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBFLOATARRAYISVALIDINDEXNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD3009D0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBFloatArrayIsValidIndexNode_TypeDefinitionIndex = 18032;

	class BBFloatArrayIsValidIndexNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBFLOATARRAYISVALIDINDEXNODE__CTOR_OFFSET))(this);
		}
	};
}
