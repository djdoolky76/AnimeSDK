#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETOBTAINEDNPCSBYNPCMEMORYUINT32NODE__CTOR_OFFSET UNITYSDK_OFFSET(0x879A500)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetObtainedNpcsByNpcMemoryUInt32Node_TypeDefinitionIndex = 19249;

	class GetObtainedNpcsByNpcMemoryUInt32Node
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETOBTAINEDNPCSBYNPCMEMORYUINT32NODE__CTOR_OFFSET))(this);
		}
	};
}
