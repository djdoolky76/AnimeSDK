#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_CASTTODOUBLENODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8850B30)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int CastToDoubleNode_TypeDefinitionIndex = 19379;

	class CastToDoubleNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_CASTTODOUBLENODE__CTOR_OFFSET))(this);
		}
	};
}
