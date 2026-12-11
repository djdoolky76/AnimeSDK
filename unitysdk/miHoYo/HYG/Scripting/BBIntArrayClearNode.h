#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBINTARRAYCLEARNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD088A00)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBIntArrayClearNode_TypeDefinitionIndex = 17131;

	class BBIntArrayClearNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBINTARRAYCLEARNODE__CTOR_OFFSET))(this);
		}
	};
}
