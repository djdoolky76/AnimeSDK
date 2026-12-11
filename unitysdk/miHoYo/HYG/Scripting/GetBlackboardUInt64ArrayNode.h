#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBLACKBOARDUINT64ARRAYNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB2540C0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBlackboardUInt64ArrayNode_TypeDefinitionIndex = 6813;

	class GetBlackboardUInt64ArrayNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBLACKBOARDUINT64ARRAYNODE__CTOR_OFFSET))(this);
		}
	};
}
