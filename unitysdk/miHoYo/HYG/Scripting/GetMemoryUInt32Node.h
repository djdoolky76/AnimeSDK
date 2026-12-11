#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETMEMORYUINT32NODE_GETVALUEFROMMEMORY_OFFSET UNITYSDK_OFFSET(0xCC82440)
#define MIHOYO_HYG_SCRIPTING_GETMEMORYUINT32NODE__CTOR_OFFSET UNITYSDK_OFFSET(0xCC825F0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetMemoryUInt32Node_TypeDefinitionIndex = 15861;

	class GetMemoryUInt32Node
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETMEMORYUINT32NODE__CTOR_OFFSET))(this);
		}

		::System::UInt32 GetValueFromMemory()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETMEMORYUINT32NODE_GETVALUEFROMMEMORY_OFFSET))(this);
		}
	};
}
