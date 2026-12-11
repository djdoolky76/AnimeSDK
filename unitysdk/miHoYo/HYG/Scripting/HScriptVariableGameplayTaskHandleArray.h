#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTaskHandle.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripting { class IHScriptVariable; }

#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEGAMEPLAYTASKHANDLEARRAY_GET_VALUE_OFFSET UNITYSDK_OFFSET(0xD08C840)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEGAMEPLAYTASKHANDLEARRAY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD08C850)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEGAMEPLAYTASKHANDLEARRAY_INSTANTIATE_OFFSET UNITYSDK_OFFSET(0xD08C670)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEGAMEPLAYTASKHANDLEARRAY_SET_VALUE_OFFSET UNITYSDK_OFFSET(0xD08C980)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEGAMEPLAYTASKHANDLEARRAY__CTOR_OFFSET UNITYSDK_OFFSET(0xD08C830)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEGAMEPLAYTASKHANDLEARRAY___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD08C660)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int HScriptVariableGameplayTaskHandleArray_TypeDefinitionIndex = 17152;

	class HScriptVariableGameplayTaskHandleArray
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTasks::GameplayTaskHandle>* _Value_k__BackingField; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEGAMEPLAYTASKHANDLEARRAY__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEGAMEPLAYTASKHANDLEARRAY___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::miHoYo::HYG::Scripting::IHScriptVariable* Instantiate()
		{
			return ((::miHoYo::HYG::Scripting::IHScriptVariable*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEGAMEPLAYTASKHANDLEARRAY_INSTANTIATE_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTasks::GameplayTaskHandle>* get_Value()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTasks::GameplayTaskHandle>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEGAMEPLAYTASKHANDLEARRAY_GET_VALUE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEGAMEPLAYTASKHANDLEARRAY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void set_Value(::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTasks::GameplayTaskHandle>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTasks::GameplayTaskHandle>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEGAMEPLAYTASKHANDLEARRAY_SET_VALUE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
