#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_INDATAFLOATPORT__CTOR_OFFSET UNITYSDK_OFFSET(0xBA94880)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int InDataFloatPort_TypeDefinitionIndex = 9764;

	class InDataFloatPort
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INDATAFLOATPORT__CTOR_OFFSET))(this);
		}
	};
}
