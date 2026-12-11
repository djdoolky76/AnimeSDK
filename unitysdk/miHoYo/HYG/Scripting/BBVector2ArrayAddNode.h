#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBVECTOR2ARRAYADDNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB3E36A0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBVector2ArrayAddNode_TypeDefinitionIndex = 7432;

	class BBVector2ArrayAddNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBVECTOR2ARRAYADDNODE__CTOR_OFFSET))(this);
		}
	};
}
