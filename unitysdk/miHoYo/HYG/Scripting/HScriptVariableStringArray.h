#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripting { class IHScriptVariable; }

#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLESTRINGARRAY_GET_VALUE_OFFSET UNITYSDK_OFFSET(0xAE6AF40)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLESTRINGARRAY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAE6AC20)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLESTRINGARRAY_INSTANTIATE_OFFSET UNITYSDK_OFFSET(0xAE6AD50)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLESTRINGARRAY_SET_VALUE_OFFSET UNITYSDK_OFFSET(0xAE6AF50)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLESTRINGARRAY__CTOR_OFFSET UNITYSDK_OFFSET(0xAE6AF30)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLESTRINGARRAY___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAE6AC10)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int HScriptVariableStringArray_TypeDefinitionIndex = 5512;

	class HScriptVariableStringArray
	{
	public:
		::System::Collections::Generic::List_1<::System::String*>* _Value_k__BackingField; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLESTRINGARRAY__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLESTRINGARRAY___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLESTRINGARRAY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::miHoYo::HYG::Scripting::IHScriptVariable* Instantiate()
		{
			return ((::miHoYo::HYG::Scripting::IHScriptVariable*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLESTRINGARRAY_INSTANTIATE_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::String*>* get_Value()
		{
			return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLESTRINGARRAY_GET_VALUE_OFFSET))(this);
		}

		::System::Void set_Value(::System::Collections::Generic::List_1<::System::String*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLESTRINGARRAY_SET_VALUE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
