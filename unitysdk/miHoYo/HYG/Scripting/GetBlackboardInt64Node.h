#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBLACKBOARDINT64NODE__CTOR_OFFSET UNITYSDK_OFFSET(0x9848160)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBlackboardInt64Node_TypeDefinitionIndex = 21815;

	class GetBlackboardInt64Node
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBLACKBOARDINT64NODE__CTOR_OFFSET))(this);
		}
	};
}
