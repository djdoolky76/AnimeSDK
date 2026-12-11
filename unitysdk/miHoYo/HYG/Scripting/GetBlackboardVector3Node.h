#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBLACKBOARDVECTOR3NODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB4AE9D0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBlackboardVector3Node_TypeDefinitionIndex = 7578;

	class GetBlackboardVector3Node
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBLACKBOARDVECTOR3NODE__CTOR_OFFSET))(this);
		}
	};
}
