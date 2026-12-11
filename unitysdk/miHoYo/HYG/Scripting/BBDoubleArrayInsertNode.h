#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBDOUBLEARRAYINSERTNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA80EBB0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBDoubleArrayInsertNode_TypeDefinitionIndex = 3083;

	class BBDoubleArrayInsertNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBDOUBLEARRAYINSERTNODE__CTOR_OFFSET))(this);
		}
	};
}
