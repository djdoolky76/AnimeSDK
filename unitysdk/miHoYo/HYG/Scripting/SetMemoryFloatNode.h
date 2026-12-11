#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_SETMEMORYFLOATNODE_SETVALUETOMEMORY_OFFSET UNITYSDK_OFFSET(0x88DE5B0)
#define MIHOYO_HYG_SCRIPTING_SETMEMORYFLOATNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x88DE5A0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int SetMemoryFloatNode_TypeDefinitionIndex = 19630;

	class SetMemoryFloatNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SETMEMORYFLOATNODE__CTOR_OFFSET))(this);
		}

		::System::Void SetValueToMemory(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SETMEMORYFLOATNODE_SETVALUETOMEMORY_OFFSET))(this, E195662459BB85EA);
		}
	};
}
