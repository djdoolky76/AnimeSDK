#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBLACKBOARDFLOATARRAYNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xBB8AB40)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBlackboardFloatArrayNode_TypeDefinitionIndex = 10122;

	class GetBlackboardFloatArrayNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBLACKBOARDFLOATARRAYNODE__CTOR_OFFSET))(this);
		}
	};
}
