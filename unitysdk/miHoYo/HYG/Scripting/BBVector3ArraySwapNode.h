#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBVECTOR3ARRAYSWAPNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA750DA0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBVector3ArraySwapNode_TypeDefinitionIndex = 2879;

	class BBVector3ArraySwapNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBVECTOR3ARRAYSWAPNODE__CTOR_OFFSET))(this);
		}
	};
}
