#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/VFXHandle.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripting { class IHScriptVariable; }

#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEVFXHANDLEARRAY_GET_VALUE_OFFSET UNITYSDK_OFFSET(0xA72EE00)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEVFXHANDLEARRAY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA72EB10)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEVFXHANDLEARRAY_INSTANTIATE_OFFSET UNITYSDK_OFFSET(0xA72EC40)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEVFXHANDLEARRAY_SET_VALUE_OFFSET UNITYSDK_OFFSET(0xA72EB00)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEVFXHANDLEARRAY__CTOR_OFFSET UNITYSDK_OFFSET(0xA72EDE0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEVFXHANDLEARRAY___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA72EDF0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int HScriptVariableVFXHandleArray_TypeDefinitionIndex = 25931;

	class HScriptVariableVFXHandleArray
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::VFXHandle>* _Value_k__BackingField; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEVFXHANDLEARRAY__CTOR_OFFSET))(this);
		}

		::System::Void set_Value(::System::Collections::Generic::List_1<::miHoYo::HYG::VFXHandle>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::VFXHandle>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEVFXHANDLEARRAY_SET_VALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEVFXHANDLEARRAY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::miHoYo::HYG::Scripting::IHScriptVariable* Instantiate()
		{
			return ((::miHoYo::HYG::Scripting::IHScriptVariable*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEVFXHANDLEARRAY_INSTANTIATE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEVFXHANDLEARRAY___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::VFXHandle>* get_Value()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::VFXHandle>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEVFXHANDLEARRAY_GET_VALUE_OFFSET))(this);
		}
	};
}
