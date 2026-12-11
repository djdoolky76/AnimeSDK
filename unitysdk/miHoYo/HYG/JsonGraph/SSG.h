#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_JSONGRAPH_SSG__CTOR_OFFSET UNITYSDK_OFFSET(0xC198940)

namespace miHoYo::HYG::JsonGraph
{
	inline static constexpr unsigned int SSG_TypeDefinitionIndex = 11823;

	class SSG
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_SSG__CTOR_OFFSET))(this);
		}
	};
}
