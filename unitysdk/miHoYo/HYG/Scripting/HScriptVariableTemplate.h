#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Type; }
namespace miHoYo::HYG::Scripting { class IHScriptVariable; }

#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLETEMPLATE_GET_VALUETYPE_OFFSET UNITYSDK_OFFSET(0xD2F7A70)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLETEMPLATE_INSTANTIATE_OFFSET UNITYSDK_OFFSET(0xD2F7950)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLETEMPLATE__CTOR_OFFSET UNITYSDK_OFFSET(0xD2F7AF0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int HScriptVariableTemplate_TypeDefinitionIndex = 18007;

	class HScriptVariableTemplate : public ::System::Object
	{
	public:
		::miHoYo::HYG::Scripting::IHScriptVariable* _original; // 0x10

		::System::Void _ctor(::miHoYo::HYG::Scripting::IHScriptVariable* B5672D24CCB126FA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Scripting::IHScriptVariable*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLETEMPLATE__CTOR_OFFSET))(this, B5672D24CCB126FA);
		}

		::miHoYo::HYG::Scripting::IHScriptVariable* Instantiate()
		{
			return ((::miHoYo::HYG::Scripting::IHScriptVariable*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLETEMPLATE_INSTANTIATE_OFFSET))(this);
		}

		::System::Type* get_ValueType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLETEMPLATE_GET_VALUETYPE_OFFSET))(this);
		}
	};
}
