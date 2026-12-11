#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripting { class IHScriptVariable; }

#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEOBJECTARRAY_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x8DD0810)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEOBJECTARRAY_INSTANTIATE_OFFSET UNITYSDK_OFFSET(0x8DD0830)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEOBJECTARRAY_SET_VALUE_OFFSET UNITYSDK_OFFSET(0x8DD0820)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEOBJECTARRAY__CTOR_OFFSET UNITYSDK_OFFSET(0x8DD0800)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int HScriptVariableObjectArray_TypeDefinitionIndex = 21314;

	class HScriptVariableObjectArray
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* _Value_k__BackingField; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEOBJECTARRAY__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::Object*>* get_Value()
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEOBJECTARRAY_GET_VALUE_OFFSET))(this);
		}

		::System::Void set_Value(::System::Collections::Generic::List_1<::System::Object*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEOBJECTARRAY_SET_VALUE_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::Scripting::IHScriptVariable* Instantiate()
		{
			return ((::miHoYo::HYG::Scripting::IHScriptVariable*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEOBJECTARRAY_INSTANTIATE_OFFSET))(this);
		}
	};
}
