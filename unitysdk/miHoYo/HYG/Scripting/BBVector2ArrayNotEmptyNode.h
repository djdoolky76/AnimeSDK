#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBVECTOR2ARRAYNOTEMPTYNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA9AEAB0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBVector2ArrayNotEmptyNode_TypeDefinitionIndex = 418;

	class BBVector2ArrayNotEmptyNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBVECTOR2ARRAYNOTEMPTYNODE__CTOR_OFFSET))(this);
		}
	};
}
