#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBBOOLARRAYCONTAINSNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xBAA3A80)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBBoolArrayContainsNode_TypeDefinitionIndex = 9785;

	class BBBoolArrayContainsNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBBOOLARRAYCONTAINSNODE__CTOR_OFFSET))(this);
		}
	};
}
