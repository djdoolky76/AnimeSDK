#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripting { class IHScriptVariable; }

#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEUINT32ARRAY_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x8D5ACF0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEUINT32ARRAY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8D5AD00)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEUINT32ARRAY_INSTANTIATE_OFFSET UNITYSDK_OFFSET(0x8D5AE30)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEUINT32ARRAY_SET_VALUE_OFFSET UNITYSDK_OFFSET(0x8D5AFA0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEUINT32ARRAY__CTOR_OFFSET UNITYSDK_OFFSET(0x8D5ACE0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEUINT32ARRAY___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8D5AFB0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int HScriptVariableUInt32Array_TypeDefinitionIndex = 21153;

	class HScriptVariableUInt32Array
	{
	public:
		::System::Collections::Generic::List_1<::System::UInt32>* _Value_k__BackingField; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEUINT32ARRAY__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::UInt32>* get_Value()
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEUINT32ARRAY_GET_VALUE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEUINT32ARRAY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::miHoYo::HYG::Scripting::IHScriptVariable* Instantiate()
		{
			return ((::miHoYo::HYG::Scripting::IHScriptVariable*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEUINT32ARRAY_INSTANTIATE_OFFSET))(this);
		}

		::System::Void set_Value(::System::Collections::Generic::List_1<::System::UInt32>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEUINT32ARRAY_SET_VALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEUINT32ARRAY___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
