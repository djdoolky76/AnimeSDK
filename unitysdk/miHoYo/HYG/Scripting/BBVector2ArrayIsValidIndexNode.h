#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBVECTOR2ARRAYISVALIDINDEXNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB821FA0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBVector2ArrayIsValidIndexNode_TypeDefinitionIndex = 9055;

	class BBVector2ArrayIsValidIndexNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBVECTOR2ARRAYISVALIDINDEXNODE__CTOR_OFFSET))(this);
		}
	};
}
