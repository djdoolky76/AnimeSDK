#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_CASTTOVECTOR2NODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD469BC0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int CastToVector2Node_TypeDefinitionIndex = 18564;

	class CastToVector2Node
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_CASTTOVECTOR2NODE__CTOR_OFFSET))(this);
		}
	};
}
