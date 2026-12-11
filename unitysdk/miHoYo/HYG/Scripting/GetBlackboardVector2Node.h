#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBLACKBOARDVECTOR2NODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD3FE2A0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBlackboardVector2Node_TypeDefinitionIndex = 18403;

	class GetBlackboardVector2Node
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBLACKBOARDVECTOR2NODE__CTOR_OFFSET))(this);
		}
	};
}
