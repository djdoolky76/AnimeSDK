#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETMEMORYINT32NODE_GETVALUEFROMMEMORY_OFFSET UNITYSDK_OFFSET(0xC751020)
#define MIHOYO_HYG_SCRIPTING_GETMEMORYINT32NODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC751010)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetMemoryInt32Node_TypeDefinitionIndex = 14049;

	class GetMemoryInt32Node
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETMEMORYINT32NODE__CTOR_OFFSET))(this);
		}

		::System::Int32 GetValueFromMemory()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETMEMORYINT32NODE_GETVALUEFROMMEMORY_OFFSET))(this);
		}
	};
}
