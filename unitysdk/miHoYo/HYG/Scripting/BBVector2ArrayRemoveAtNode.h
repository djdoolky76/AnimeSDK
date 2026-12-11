#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBVECTOR2ARRAYREMOVEATNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xCC8F2D0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBVector2ArrayRemoveAtNode_TypeDefinitionIndex = 15877;

	class BBVector2ArrayRemoveAtNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBVECTOR2ARRAYREMOVEATNODE__CTOR_OFFSET))(this);
		}
	};
}
