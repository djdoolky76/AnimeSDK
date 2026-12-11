#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_CASTTOUINT64NODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8ACB710)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int CastToUInt64Node_TypeDefinitionIndex = 20446;

	class CastToUInt64Node
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_CASTTOUINT64NODE__CTOR_OFFSET))(this);
		}
	};
}
