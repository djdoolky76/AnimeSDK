#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBVECTOR2ARRAYINSERTNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD519AB0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBVector2ArrayInsertNode_TypeDefinitionIndex = 18981;

	class BBVector2ArrayInsertNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBVECTOR2ARRAYINSERTNODE__CTOR_OFFSET))(this);
		}
	};
}
