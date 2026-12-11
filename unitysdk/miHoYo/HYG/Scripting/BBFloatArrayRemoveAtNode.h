#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBFLOATARRAYREMOVEATNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8A26510)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBFloatArrayRemoveAtNode_TypeDefinitionIndex = 20216;

	class BBFloatArrayRemoveAtNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBFLOATARRAYREMOVEATNODE__CTOR_OFFSET))(this);
		}
	};
}
