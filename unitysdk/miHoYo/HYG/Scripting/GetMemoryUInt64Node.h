#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETMEMORYUINT64NODE_GETVALUEFROMMEMORY_OFFSET UNITYSDK_OFFSET(0xA2F3B80)
#define MIHOYO_HYG_SCRIPTING_GETMEMORYUINT64NODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA2F3B70)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetMemoryUInt64Node_TypeDefinitionIndex = 24513;

	class GetMemoryUInt64Node
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETMEMORYUINT64NODE__CTOR_OFFSET))(this);
		}

		::System::UInt64 GetValueFromMemory()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETMEMORYUINT64NODE_GETVALUEFROMMEMORY_OFFSET))(this);
		}
	};
}
