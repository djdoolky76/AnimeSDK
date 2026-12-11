#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripting { class IHScriptVariable; }

#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEDOUBLEARRAY_GET_VALUE_OFFSET UNITYSDK_OFFSET(0xC80EBE0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEDOUBLEARRAY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC80EDD0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEDOUBLEARRAY_INSTANTIATE_OFFSET UNITYSDK_OFFSET(0xC80EC00)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEDOUBLEARRAY_SET_VALUE_OFFSET UNITYSDK_OFFSET(0xC80EBF0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEDOUBLEARRAY__CTOR_OFFSET UNITYSDK_OFFSET(0xC80EBD0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEDOUBLEARRAY___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC80EDC0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int HScriptVariableDoubleArray_TypeDefinitionIndex = 14420;

	class HScriptVariableDoubleArray
	{
	public:
		::System::Collections::Generic::List_1<::System::Double>* _Value_k__BackingField; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEDOUBLEARRAY__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::Double>* get_Value()
		{
			return ((::System::Collections::Generic::List_1<::System::Double>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEDOUBLEARRAY_GET_VALUE_OFFSET))(this);
		}

		::System::Void set_Value(::System::Collections::Generic::List_1<::System::Double>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Double>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEDOUBLEARRAY_SET_VALUE_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::Scripting::IHScriptVariable* Instantiate()
		{
			return ((::miHoYo::HYG::Scripting::IHScriptVariable*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEDOUBLEARRAY_INSTANTIATE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEDOUBLEARRAY___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEDOUBLEARRAY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
