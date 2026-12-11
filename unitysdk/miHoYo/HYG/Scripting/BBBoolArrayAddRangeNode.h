#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBBOOLARRAYADDRANGENODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD368FA0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBBoolArrayAddRangeNode_TypeDefinitionIndex = 18187;

	class BBBoolArrayAddRangeNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBBOOLARRAYADDRANGENODE__CTOR_OFFSET))(this);
		}
	};
}
