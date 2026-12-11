#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_SETMEMORYUINT64NODE_SETVALUETOMEMORY_OFFSET UNITYSDK_OFFSET(0xA846E50)
#define MIHOYO_HYG_SCRIPTING_SETMEMORYUINT64NODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA847000)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int SetMemoryUInt64Node_TypeDefinitionIndex = 3236;

	class SetMemoryUInt64Node
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SETMEMORYUINT64NODE__CTOR_OFFSET))(this);
		}

		::System::Void SetValueToMemory(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SETMEMORYUINT64NODE_SETVALUETOMEMORY_OFFSET))(this, E195662459BB85EA);
		}
	};
}
