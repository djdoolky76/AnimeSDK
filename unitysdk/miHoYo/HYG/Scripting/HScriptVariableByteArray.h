#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripting { class IHScriptVariable; }

#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEBYTEARRAY_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x89E49A0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEBYTEARRAY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x89E4870)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEBYTEARRAY_INSTANTIATE_OFFSET UNITYSDK_OFFSET(0x89E46D0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEBYTEARRAY_SET_VALUE_OFFSET UNITYSDK_OFFSET(0x89E46C0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEBYTEARRAY__CTOR_OFFSET UNITYSDK_OFFSET(0x89E46A0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEBYTEARRAY___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x89E46B0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int HScriptVariableByteArray_TypeDefinitionIndex = 20117;

	class HScriptVariableByteArray
	{
	public:
		::System::Collections::Generic::List_1<::System::Byte>* _Value_k__BackingField; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEBYTEARRAY__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEBYTEARRAY___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void set_Value(::System::Collections::Generic::List_1<::System::Byte>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Byte>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEBYTEARRAY_SET_VALUE_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::Scripting::IHScriptVariable* Instantiate()
		{
			return ((::miHoYo::HYG::Scripting::IHScriptVariable*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEBYTEARRAY_INSTANTIATE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEBYTEARRAY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Collections::Generic::List_1<::System::Byte>* get_Value()
		{
			return ((::System::Collections::Generic::List_1<::System::Byte>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEBYTEARRAY_GET_VALUE_OFFSET))(this);
		}
	};
}
