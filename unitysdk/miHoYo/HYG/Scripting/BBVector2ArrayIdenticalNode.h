#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBVECTOR2ARRAYIDENTICALNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC82CF80)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBVector2ArrayIdenticalNode_TypeDefinitionIndex = 14471;

	class BBVector2ArrayIdenticalNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBVECTOR2ARRAYIDENTICALNODE__CTOR_OFFSET))(this);
		}
	};
}
