#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBUINTARRAYADDNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x878D670)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBUIntArrayAddNode_TypeDefinitionIndex = 19227;

	class BBUIntArrayAddNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBUINTARRAYADDNODE__CTOR_OFFSET))(this);
		}
	};
}
