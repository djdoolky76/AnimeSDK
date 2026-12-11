#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBLACKBOARDDOUBLENODE__CTOR_OFFSET UNITYSDK_OFFSET(0xBA538A0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBlackboardDoubleNode_TypeDefinitionIndex = 9694;

	class GetBlackboardDoubleNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBLACKBOARDDOUBLENODE__CTOR_OFFSET))(this);
		}
	};
}
