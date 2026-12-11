#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBBOOLARRAYREMOVEATNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xACA6DD0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBBoolArrayRemoveAtNode_TypeDefinitionIndex = 4806;

	class BBBoolArrayRemoveAtNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBBOOLARRAYREMOVEATNODE__CTOR_OFFSET))(this);
		}
	};
}
