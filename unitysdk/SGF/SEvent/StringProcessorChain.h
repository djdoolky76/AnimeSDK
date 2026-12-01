#pragma once
#include "unitysdk/unitysdk.h"

#define SGF_SEVENT_STRINGPROCESSORCHAIN__CTOR_OFFSET UNITYSDK_OFFSET(0x201721F0)

namespace SGF::SEvent
{
	inline static constexpr unsigned int StringProcessorChain_TypeDefinitionIndex = 8130;

	class StringProcessorChain
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SGF_SEVENT_STRINGPROCESSORCHAIN__CTOR_OFFSET))(this);
		}
	};
}
