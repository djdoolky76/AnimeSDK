#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETOBTAINEDNPCSBYNPCMEMORYINT32NODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB24C220)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetObtainedNpcsByNpcMemoryInt32Node_TypeDefinitionIndex = 6805;

	class GetObtainedNpcsByNpcMemoryInt32Node
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETOBTAINEDNPCSBYNPCMEMORYINT32NODE__CTOR_OFFSET))(this);
		}
	};
}
