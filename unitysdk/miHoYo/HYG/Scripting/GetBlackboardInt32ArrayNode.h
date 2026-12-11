#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBLACKBOARDINT32ARRAYNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB5F3C20)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBlackboardInt32ArrayNode_TypeDefinitionIndex = 8163;

	class GetBlackboardInt32ArrayNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBLACKBOARDINT32ARRAYNODE__CTOR_OFFSET))(this);
		}
	};
}
