#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBVECTOR2ARRAYSHUFFLENODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD138450)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBVector2ArrayShuffleNode_TypeDefinitionIndex = 17393;

	class BBVector2ArrayShuffleNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBVECTOR2ARRAYSHUFFLENODE__CTOR_OFFSET))(this);
		}
	};
}
