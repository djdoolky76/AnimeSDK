#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBUINT64ARRAYSETNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB07E870)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBUInt64ArraySetNode_TypeDefinitionIndex = 6096;

	class BBUInt64ArraySetNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBUINT64ARRAYSETNODE__CTOR_OFFSET))(this);
		}
	};
}
