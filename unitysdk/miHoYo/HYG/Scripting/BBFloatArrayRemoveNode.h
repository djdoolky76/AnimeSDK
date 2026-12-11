#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBFLOATARRAYREMOVENODE__CTOR_OFFSET UNITYSDK_OFFSET(0xCFBB570)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBFloatArrayRemoveNode_TypeDefinitionIndex = 17074;

	class BBFloatArrayRemoveNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBFLOATARRAYREMOVENODE__CTOR_OFFSET))(this);
		}
	};
}
