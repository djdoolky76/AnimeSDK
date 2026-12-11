#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBLACKBOARDINT32NODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD53D440)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBlackboardInt32Node_TypeDefinitionIndex = 19026;

	class GetBlackboardInt32Node
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBLACKBOARDINT32NODE__CTOR_OFFSET))(this);
		}
	};
}
