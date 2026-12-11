#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBLACKBOARDUINT32NODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB462900)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBlackboardUInt32Node_TypeDefinitionIndex = 934;

	class GetBlackboardUInt32Node
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBLACKBOARDUINT32NODE__CTOR_OFFSET))(this);
		}
	};
}
