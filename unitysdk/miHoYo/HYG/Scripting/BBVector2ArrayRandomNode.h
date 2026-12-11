#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBVECTOR2ARRAYRANDOMNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC9971A0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBVector2ArrayRandomNode_TypeDefinitionIndex = 15087;

	class BBVector2ArrayRandomNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBVECTOR2ARRAYRANDOMNODE__CTOR_OFFSET))(this);
		}
	};
}
