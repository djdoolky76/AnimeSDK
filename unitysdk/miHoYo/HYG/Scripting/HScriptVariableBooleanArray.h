#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripting { class IHScriptVariable; }

#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEBOOLEANARRAY_GET_VALUE_OFFSET UNITYSDK_OFFSET(0xA72FDF0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEBOOLEANARRAY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA72FE10)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEBOOLEANARRAY_INSTANTIATE_OFFSET UNITYSDK_OFFSET(0xA72FC40)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEBOOLEANARRAY_SET_VALUE_OFFSET UNITYSDK_OFFSET(0xA72FDE0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEBOOLEANARRAY__CTOR_OFFSET UNITYSDK_OFFSET(0xA72FC30)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEBOOLEANARRAY___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA72FE00)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int HScriptVariableBooleanArray_TypeDefinitionIndex = 25933;

	class HScriptVariableBooleanArray
	{
	public:
		::System::Collections::Generic::List_1<::System::Boolean>* _Value_k__BackingField; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEBOOLEANARRAY__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::Scripting::IHScriptVariable* Instantiate()
		{
			return ((::miHoYo::HYG::Scripting::IHScriptVariable*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEBOOLEANARRAY_INSTANTIATE_OFFSET))(this);
		}

		::System::Void set_Value(::System::Collections::Generic::List_1<::System::Boolean>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEBOOLEANARRAY_SET_VALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::List_1<::System::Boolean>* get_Value()
		{
			return ((::System::Collections::Generic::List_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEBOOLEANARRAY_GET_VALUE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEBOOLEANARRAY___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEBOOLEANARRAY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
