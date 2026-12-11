#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETMEMORYFLOATNODE_GETVALUEFROMMEMORY_OFFSET UNITYSDK_OFFSET(0xBD8E6C0)
#define MIHOYO_HYG_SCRIPTING_GETMEMORYFLOATNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xBD8E870)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetMemoryFloatNode_TypeDefinitionIndex = 10738;

	class GetMemoryFloatNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETMEMORYFLOATNODE__CTOR_OFFSET))(this);
		}

		::System::Single GetValueFromMemory()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETMEMORYFLOATNODE_GETVALUEFROMMEMORY_OFFSET))(this);
		}
	};
}
