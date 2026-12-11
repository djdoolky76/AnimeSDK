#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_SETMEMORYBOOLEANNODE_SETVALUETOMEMORY_OFFSET UNITYSDK_OFFSET(0xB7831A0)
#define MIHOYO_HYG_SCRIPTING_SETMEMORYBOOLEANNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB783350)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int SetMemoryBooleanNode_TypeDefinitionIndex = 8734;

	class SetMemoryBooleanNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SETMEMORYBOOLEANNODE__CTOR_OFFSET))(this);
		}

		::System::Void SetValueToMemory(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SETMEMORYBOOLEANNODE_SETVALUETOMEMORY_OFFSET))(this, E195662459BB85EA);
		}
	};
}
