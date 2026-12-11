#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_CASTTOVECTOR3NODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8928960)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int CastToVector3Node_TypeDefinitionIndex = 19754;

	class CastToVector3Node
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_CASTTOVECTOR3NODE__CTOR_OFFSET))(this);
		}
	};
}
