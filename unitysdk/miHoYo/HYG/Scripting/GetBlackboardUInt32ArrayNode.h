#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBLACKBOARDUINT32ARRAYNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xBFD0720)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBlackboardUInt32ArrayNode_TypeDefinitionIndex = 1233;

	class GetBlackboardUInt32ArrayNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBLACKBOARDUINT32ARRAYNODE__CTOR_OFFSET))(this);
		}
	};
}
