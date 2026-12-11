#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/HTransform.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripting { class IHScriptVariable; }

#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEHTRANSFORMARRAY_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x9C4B820)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEHTRANSFORMARRAY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9C4B9F0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEHTRANSFORMARRAY_INSTANTIATE_OFFSET UNITYSDK_OFFSET(0x9C4B830)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEHTRANSFORMARRAY_SET_VALUE_OFFSET UNITYSDK_OFFSET(0x9C4B9E0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEHTRANSFORMARRAY__CTOR_OFFSET UNITYSDK_OFFSET(0x9C4B9D0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEHTRANSFORMARRAY___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9C4B810)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int HScriptVariableHTransformArray_TypeDefinitionIndex = 22570;

	class HScriptVariableHTransformArray
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::HTransform>* _Value_k__BackingField; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEHTRANSFORMARRAY__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEHTRANSFORMARRAY___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::HTransform>* get_Value()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::HTransform>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEHTRANSFORMARRAY_GET_VALUE_OFFSET))(this);
		}

		::miHoYo::HYG::Scripting::IHScriptVariable* Instantiate()
		{
			return ((::miHoYo::HYG::Scripting::IHScriptVariable*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEHTRANSFORMARRAY_INSTANTIATE_OFFSET))(this);
		}

		::System::Void set_Value(::System::Collections::Generic::List_1<::miHoYo::HYG::HTransform>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::HTransform>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEHTRANSFORMARRAY_SET_VALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEHTRANSFORMARRAY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
