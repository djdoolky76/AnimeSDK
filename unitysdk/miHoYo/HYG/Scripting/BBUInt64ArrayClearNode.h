#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBUINT64ARRAYCLEARNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xCF96880)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBUInt64ArrayClearNode_TypeDefinitionIndex = 17016;

	class BBUInt64ArrayClearNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBUINT64ARRAYCLEARNODE__CTOR_OFFSET))(this);
		}
	};
}
