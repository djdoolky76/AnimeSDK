#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBDOUBLEARRAYCLEARNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x9E2AE60)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBDoubleArrayClearNode_TypeDefinitionIndex = 23094;

	class BBDoubleArrayClearNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBDOUBLEARRAYCLEARNODE__CTOR_OFFSET))(this);
		}
	};
}
