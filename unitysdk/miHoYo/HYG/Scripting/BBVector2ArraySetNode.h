#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBVECTOR2ARRAYSETNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC1B7740)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBVector2ArraySetNode_TypeDefinitionIndex = 11849;

	class BBVector2ArraySetNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBVECTOR2ARRAYSETNODE__CTOR_OFFSET))(this);
		}
	};
}
