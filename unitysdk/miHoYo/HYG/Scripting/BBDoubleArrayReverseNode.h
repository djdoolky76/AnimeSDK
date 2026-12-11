#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBDOUBLEARRAYREVERSENODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB040DD0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBDoubleArrayReverseNode_TypeDefinitionIndex = 5995;

	class BBDoubleArrayReverseNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBDOUBLEARRAYREVERSENODE__CTOR_OFFSET))(this);
		}
	};
}
