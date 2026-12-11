#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETMEMORYBOOLEANNODE_GETVALUEFROMMEMORY_OFFSET UNITYSDK_OFFSET(0xA991770)
#define MIHOYO_HYG_SCRIPTING_GETMEMORYBOOLEANNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA991910)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetMemoryBooleanNode_TypeDefinitionIndex = 361;

	class GetMemoryBooleanNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETMEMORYBOOLEANNODE__CTOR_OFFSET))(this);
		}

		::System::Boolean GetValueFromMemory()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETMEMORYBOOLEANNODE_GETVALUEFROMMEMORY_OFFSET))(this);
		}
	};
}
