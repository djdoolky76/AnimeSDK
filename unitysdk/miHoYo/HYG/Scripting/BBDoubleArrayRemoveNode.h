#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBDOUBLEARRAYREMOVENODE__CTOR_OFFSET UNITYSDK_OFFSET(0xBAA4880)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBDoubleArrayRemoveNode_TypeDefinitionIndex = 9796;

	class BBDoubleArrayRemoveNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBDOUBLEARRAYREMOVENODE__CTOR_OFFSET))(this);
		}
	};
}
