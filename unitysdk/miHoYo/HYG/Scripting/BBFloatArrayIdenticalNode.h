#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBFLOATARRAYIDENTICALNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8C24040)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBFloatArrayIdenticalNode_TypeDefinitionIndex = 2062;

	class BBFloatArrayIdenticalNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBFLOATARRAYIDENTICALNODE__CTOR_OFFSET))(this);
		}
	};
}
