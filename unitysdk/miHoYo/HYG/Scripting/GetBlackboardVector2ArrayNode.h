#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBLACKBOARDVECTOR2ARRAYNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD410CE0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBlackboardVector2ArrayNode_TypeDefinitionIndex = 18459;

	class GetBlackboardVector2ArrayNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBLACKBOARDVECTOR2ARRAYNODE__CTOR_OFFSET))(this);
		}
	};
}
