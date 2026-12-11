#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBBOOLARRAYADDUNIQUENODE__CTOR_OFFSET UNITYSDK_OFFSET(0xCA3E230)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBBoolArrayAddUniqueNode_TypeDefinitionIndex = 15297;

	class BBBoolArrayAddUniqueNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBBOOLARRAYADDUNIQUENODE__CTOR_OFFSET))(this);
		}
	};
}
