#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBLACKBOARDBOOLEANNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xCE3C7D0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBlackboardBooleanNode_TypeDefinitionIndex = 16464;

	class GetBlackboardBooleanNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBLACKBOARDBOOLEANNODE__CTOR_OFFSET))(this);
		}
	};
}
