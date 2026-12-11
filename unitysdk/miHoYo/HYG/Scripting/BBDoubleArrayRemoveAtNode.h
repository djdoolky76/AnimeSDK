#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBDOUBLEARRAYREMOVEATNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x98A55C0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBDoubleArrayRemoveAtNode_TypeDefinitionIndex = 21997;

	class BBDoubleArrayRemoveAtNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBDOUBLEARRAYREMOVEATNODE__CTOR_OFFSET))(this);
		}
	};
}
