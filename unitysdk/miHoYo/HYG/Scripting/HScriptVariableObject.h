#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class Object; }
namespace miHoYo::HYG::Scripting { class IHScriptVariable; }

#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEOBJECT_GET_VALUE_OFFSET UNITYSDK_OFFSET(0xA244BE0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEOBJECT_INSTANTIATE_OFFSET UNITYSDK_OFFSET(0xA244AD0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEOBJECT_SET_VALUE_OFFSET UNITYSDK_OFFSET(0xA244BF0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEOBJECT__CTOR_OFFSET UNITYSDK_OFFSET(0xA244BD0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int HScriptVariableObject_TypeDefinitionIndex = 24268;

	class HScriptVariableObject
	{
	public:
		::System::Object* _Value_k__BackingField; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEOBJECT__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::Scripting::IHScriptVariable* Instantiate()
		{
			return ((::miHoYo::HYG::Scripting::IHScriptVariable*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEOBJECT_INSTANTIATE_OFFSET))(this);
		}

		::System::Object* get_Value()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEOBJECT_GET_VALUE_OFFSET))(this);
		}

		::System::Void set_Value(::System::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEOBJECT_SET_VALUE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
