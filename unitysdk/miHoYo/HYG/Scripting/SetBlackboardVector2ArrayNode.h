#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_SETBLACKBOARDVECTOR2ARRAYNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB7CF9D0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int SetBlackboardVector2ArrayNode_TypeDefinitionIndex = 8900;

	class SetBlackboardVector2ArrayNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SETBLACKBOARDVECTOR2ARRAYNODE__CTOR_OFFSET))(this);
		}
	};
}
