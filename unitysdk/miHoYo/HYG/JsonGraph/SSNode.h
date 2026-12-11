#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_JSONGRAPH_SSNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC59D470)

namespace miHoYo::HYG::JsonGraph
{
	inline static constexpr unsigned int SSNode_TypeDefinitionIndex = 13281;

	class SSNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_SSNODE__CTOR_OFFSET))(this);
		}
	};
}
