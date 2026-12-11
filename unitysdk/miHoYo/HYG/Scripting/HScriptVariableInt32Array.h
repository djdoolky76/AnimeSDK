#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripting { class IHScriptVariable; }

#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEINT32ARRAY_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x9FFBDB0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEINT32ARRAY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9FFBC80)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEINT32ARRAY_INSTANTIATE_OFFSET UNITYSDK_OFFSET(0x9FFBB00)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEINT32ARRAY_SET_VALUE_OFFSET UNITYSDK_OFFSET(0x9FFBDC0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEINT32ARRAY__CTOR_OFFSET UNITYSDK_OFFSET(0x9FFBC70)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEINT32ARRAY___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9FFBDD0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int HScriptVariableInt32Array_TypeDefinitionIndex = 23649;

	class HScriptVariableInt32Array
	{
	public:
		::System::Collections::Generic::List_1<::System::Int32>* _Value_k__BackingField; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEINT32ARRAY__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::Scripting::IHScriptVariable* Instantiate()
		{
			return ((::miHoYo::HYG::Scripting::IHScriptVariable*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEINT32ARRAY_INSTANTIATE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEINT32ARRAY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Collections::Generic::List_1<::System::Int32>* get_Value()
		{
			return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEINT32ARRAY_GET_VALUE_OFFSET))(this);
		}

		::System::Void set_Value(::System::Collections::Generic::List_1<::System::Int32>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEINT32ARRAY_SET_VALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEINT32ARRAY___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
