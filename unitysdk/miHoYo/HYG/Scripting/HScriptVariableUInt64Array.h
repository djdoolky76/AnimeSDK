#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripting { class IHScriptVariable; }

#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEUINT64ARRAY_GET_VALUE_OFFSET UNITYSDK_OFFSET(0xD476A10)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEUINT64ARRAY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD476A20)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEUINT64ARRAY_INSTANTIATE_OFFSET UNITYSDK_OFFSET(0xD476880)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEUINT64ARRAY_SET_VALUE_OFFSET UNITYSDK_OFFSET(0xD476A00)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEUINT64ARRAY__CTOR_OFFSET UNITYSDK_OFFSET(0xD4769F0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEUINT64ARRAY___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD476870)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int HScriptVariableUInt64Array_TypeDefinitionIndex = 18587;

	class HScriptVariableUInt64Array
	{
	public:
		::System::Collections::Generic::List_1<::System::UInt64>* _Value_k__BackingField; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEUINT64ARRAY__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEUINT64ARRAY___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::miHoYo::HYG::Scripting::IHScriptVariable* Instantiate()
		{
			return ((::miHoYo::HYG::Scripting::IHScriptVariable*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEUINT64ARRAY_INSTANTIATE_OFFSET))(this);
		}

		::System::Void set_Value(::System::Collections::Generic::List_1<::System::UInt64>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt64>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEUINT64ARRAY_SET_VALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::List_1<::System::UInt64>* get_Value()
		{
			return ((::System::Collections::Generic::List_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEUINT64ARRAY_GET_VALUE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEUINT64ARRAY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
