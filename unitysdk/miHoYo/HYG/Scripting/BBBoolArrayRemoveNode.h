#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBBOOLARRAYREMOVENODE__CTOR_OFFSET UNITYSDK_OFFSET(0xBF44260)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBBoolArrayRemoveNode_TypeDefinitionIndex = 11183;

	class BBBoolArrayRemoveNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBBOOLARRAYREMOVENODE__CTOR_OFFSET))(this);
		}
	};
}
