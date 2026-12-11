#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBBOOLARRAYNOTEMPTYNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC928B80)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBBoolArrayNotEmptyNode_TypeDefinitionIndex = 14902;

	class BBBoolArrayNotEmptyNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBBOOLARRAYNOTEMPTYNODE__CTOR_OFFSET))(this);
		}
	};
}
