#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBVECTOR2ARRAYADDUNIQUENODE__CTOR_OFFSET UNITYSDK_OFFSET(0xAFC5B50)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBVector2ArrayAddUniqueNode_TypeDefinitionIndex = 5761;

	class BBVector2ArrayAddUniqueNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBVECTOR2ARRAYADDUNIQUENODE__CTOR_OFFSET))(this);
		}
	};
}
