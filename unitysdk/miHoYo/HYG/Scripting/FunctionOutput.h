#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_SCRIPTING_FUNCTIONOUTPUT__CTOR_OFFSET UNITYSDK_OFFSET(0xBDA7DF0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int FunctionOutput_TypeDefinitionIndex = 10792;

	class FunctionOutput : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_FUNCTIONOUTPUT__CTOR_OFFSET))(this);
		}
	};
}
