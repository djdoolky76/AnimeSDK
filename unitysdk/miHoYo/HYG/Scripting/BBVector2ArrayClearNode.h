#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBVECTOR2ARRAYCLEARNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB7F9320)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBVector2ArrayClearNode_TypeDefinitionIndex = 8998;

	class BBVector2ArrayClearNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBVECTOR2ARRAYCLEARNODE__CTOR_OFFSET))(this);
		}
	};
}
