#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripting { class IHScriptVariable; }

#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLESINGLEARRAY_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x8AAFB00)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLESINGLEARRAY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8AAF9C0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLESINGLEARRAY_INSTANTIATE_OFFSET UNITYSDK_OFFSET(0x8AAFB10)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLESINGLEARRAY_SET_VALUE_OFFSET UNITYSDK_OFFSET(0x8AAFAF0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLESINGLEARRAY__CTOR_OFFSET UNITYSDK_OFFSET(0x8AAFCB0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLESINGLEARRAY___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8AAFCC0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int HScriptVariableSingleArray_TypeDefinitionIndex = 20392;

	class HScriptVariableSingleArray
	{
	public:
		::System::Collections::Generic::List_1<::System::Single>* _Value_k__BackingField; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLESINGLEARRAY__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLESINGLEARRAY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void set_Value(::System::Collections::Generic::List_1<::System::Single>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Single>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLESINGLEARRAY_SET_VALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::List_1<::System::Single>* get_Value()
		{
			return ((::System::Collections::Generic::List_1<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLESINGLEARRAY_GET_VALUE_OFFSET))(this);
		}

		::miHoYo::HYG::Scripting::IHScriptVariable* Instantiate()
		{
			return ((::miHoYo::HYG::Scripting::IHScriptVariable*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLESINGLEARRAY_INSTANTIATE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLESINGLEARRAY___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
