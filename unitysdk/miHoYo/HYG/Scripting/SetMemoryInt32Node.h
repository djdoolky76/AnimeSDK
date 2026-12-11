#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_SETMEMORYINT32NODE_SETVALUETOMEMORY_OFFSET UNITYSDK_OFFSET(0xD4DBDD0)
#define MIHOYO_HYG_SCRIPTING_SETMEMORYINT32NODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD4DBF80)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int SetMemoryInt32Node_TypeDefinitionIndex = 18825;

	class SetMemoryInt32Node
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SETMEMORYINT32NODE__CTOR_OFFSET))(this);
		}

		::System::Void SetValueToMemory(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SETMEMORYINT32NODE_SETVALUETOMEMORY_OFFSET))(this, E195662459BB85EA);
		}
	};
}
