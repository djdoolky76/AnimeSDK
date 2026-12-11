#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_CASTTOINT32NODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD2A4600)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int CastToInt32Node_TypeDefinitionIndex = 17878;

	class CastToInt32Node
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_CASTTOINT32NODE__CTOR_OFFSET))(this);
		}
	};
}
