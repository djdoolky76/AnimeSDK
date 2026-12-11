#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBBOOLARRAYADDNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD50B5B0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBBoolArrayAddNode_TypeDefinitionIndex = 18954;

	class BBBoolArrayAddNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBBOOLARRAYADDNODE__CTOR_OFFSET))(this);
		}
	};
}
