#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_CASTTOUINT32NODE__CTOR_OFFSET UNITYSDK_OFFSET(0xAE49EC0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int CastToUInt32Node_TypeDefinitionIndex = 5435;

	class CastToUInt32Node
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_CASTTOUINT32NODE__CTOR_OFFSET))(this);
		}
	};
}
