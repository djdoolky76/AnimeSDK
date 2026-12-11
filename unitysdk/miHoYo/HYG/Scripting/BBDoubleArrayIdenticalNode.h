#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBDOUBLEARRAYIDENTICALNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8A3F670)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBDoubleArrayIdenticalNode_TypeDefinitionIndex = 20247;

	class BBDoubleArrayIdenticalNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBDOUBLEARRAYIDENTICALNODE__CTOR_OFFSET))(this);
		}
	};
}
