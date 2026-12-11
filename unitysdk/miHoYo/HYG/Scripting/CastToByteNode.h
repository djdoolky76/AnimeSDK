#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_CASTTOBYTENODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD14C210)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int CastToByteNode_TypeDefinitionIndex = 17424;

	class CastToByteNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_CASTTOBYTENODE__CTOR_OFFSET))(this);
		}
	};
}
