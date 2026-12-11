#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBLACKBOARDFLOATNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB5367A0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBlackboardFloatNode_TypeDefinitionIndex = 7819;

	class GetBlackboardFloatNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBLACKBOARDFLOATNODE__CTOR_OFFSET))(this);
		}
	};
}
