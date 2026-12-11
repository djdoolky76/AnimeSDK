#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBVECTOR2ARRAYINDEXOFNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC45A680)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBVector2ArrayIndexOfNode_TypeDefinitionIndex = 12966;

	class BBVector2ArrayIndexOfNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBVECTOR2ARRAYINDEXOFNODE__CTOR_OFFSET))(this);
		}
	};
}
