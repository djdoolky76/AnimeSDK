#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBVECTOR2ARRAYREMOVENODE__CTOR_OFFSET UNITYSDK_OFFSET(0x9C73F10)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBVector2ArrayRemoveNode_TypeDefinitionIndex = 22655;

	class BBVector2ArrayRemoveNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBVECTOR2ARRAYREMOVENODE__CTOR_OFFSET))(this);
		}
	};
}
