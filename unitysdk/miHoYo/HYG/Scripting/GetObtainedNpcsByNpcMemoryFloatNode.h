#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETOBTAINEDNPCSBYNPCMEMORYFLOATNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xBCCFE30)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetObtainedNpcsByNpcMemoryFloatNode_TypeDefinitionIndex = 10495;

	class GetObtainedNpcsByNpcMemoryFloatNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETOBTAINEDNPCSBYNPCMEMORYFLOATNODE__CTOR_OFFSET))(this);
		}
	};
}
