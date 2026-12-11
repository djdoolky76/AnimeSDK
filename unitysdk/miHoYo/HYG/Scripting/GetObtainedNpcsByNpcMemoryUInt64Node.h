#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETOBTAINEDNPCSBYNPCMEMORYUINT64NODE__CTOR_OFFSET UNITYSDK_OFFSET(0xCBA8820)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetObtainedNpcsByNpcMemoryUInt64Node_TypeDefinitionIndex = 15540;

	class GetObtainedNpcsByNpcMemoryUInt64Node
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETOBTAINEDNPCSBYNPCMEMORYUINT64NODE__CTOR_OFFSET))(this);
		}
	};
}
