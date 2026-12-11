#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBBOOLARRAYEMPTYNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xCC5B880)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBBoolArrayEmptyNode_TypeDefinitionIndex = 15772;

	class BBBoolArrayEmptyNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBBOOLARRAYEMPTYNODE__CTOR_OFFSET))(this);
		}
	};
}
