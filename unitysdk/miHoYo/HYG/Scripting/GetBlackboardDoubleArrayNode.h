#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBLACKBOARDDOUBLEARRAYNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x894D330)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBlackboardDoubleArrayNode_TypeDefinitionIndex = 19840;

	class GetBlackboardDoubleArrayNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBLACKBOARDDOUBLEARRAYNODE__CTOR_OFFSET))(this);
		}
	};
}
