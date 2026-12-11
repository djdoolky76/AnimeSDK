#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETOBTAINEDNPCSBYNPCMEMORYBOOLNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xCB45E20)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetObtainedNpcsByNpcMemoryBoolNode_TypeDefinitionIndex = 15437;

	class GetObtainedNpcsByNpcMemoryBoolNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETOBTAINEDNPCSBYNPCMEMORYBOOLNODE__CTOR_OFFSET))(this);
		}
	};
}
