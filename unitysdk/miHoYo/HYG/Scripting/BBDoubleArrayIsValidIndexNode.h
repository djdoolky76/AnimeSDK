#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBDOUBLEARRAYISVALIDINDEXNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xAFC3BD0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBDoubleArrayIsValidIndexNode_TypeDefinitionIndex = 5752;

	class BBDoubleArrayIsValidIndexNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBDOUBLEARRAYISVALIDINDEXNODE__CTOR_OFFSET))(this);
		}
	};
}
