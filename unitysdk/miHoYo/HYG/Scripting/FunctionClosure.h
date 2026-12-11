#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Scripting { class FunctionOutput; }

#define MIHOYO_HYG_SCRIPTING_FUNCTIONCLOSURE_GET_OUTPUT_OFFSET UNITYSDK_OFFSET(0xC7DEBB0)
#define MIHOYO_HYG_SCRIPTING_FUNCTIONCLOSURE_SET_OUTPUT_OFFSET UNITYSDK_OFFSET(0xC7DEBA0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int FunctionClosure_TypeDefinitionIndex = 14327;

	struct alignas(8) FunctionClosure
	{
		::miHoYo::HYG::Scripting::FunctionOutput* _Output_k__BackingField; // 0x10

		::System::Void set_Output(::miHoYo::HYG::Scripting::FunctionOutput* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Scripting::FunctionOutput*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_FUNCTIONCLOSURE_SET_OUTPUT_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::Scripting::FunctionOutput* get_Output()
		{
			return ((::miHoYo::HYG::Scripting::FunctionOutput*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_FUNCTIONCLOSURE_GET_OUTPUT_OFFSET))(this);
		}
	};
}
