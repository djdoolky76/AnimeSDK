#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_SETMEMORYUINT32NODE_SETVALUETOMEMORY_OFFSET UNITYSDK_OFFSET(0xB0FEF40)
#define MIHOYO_HYG_SCRIPTING_SETMEMORYUINT32NODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB0FF0F0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int SetMemoryUInt32Node_TypeDefinitionIndex = 6336;

	class SetMemoryUInt32Node
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SETMEMORYUINT32NODE__CTOR_OFFSET))(this);
		}

		::System::Void SetValueToMemory(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SETMEMORYUINT32NODE_SETVALUETOMEMORY_OFFSET))(this, E195662459BB85EA);
		}
	};
}
