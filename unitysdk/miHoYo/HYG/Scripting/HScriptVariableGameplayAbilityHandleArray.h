#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityHandle.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripting { class IHScriptVariable; }

#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEGAMEPLAYABILITYHANDLEARRAY_GET_VALUE_OFFSET UNITYSDK_OFFSET(0xC988D20)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEGAMEPLAYABILITYHANDLEARRAY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC988ED0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEGAMEPLAYABILITYHANDLEARRAY_INSTANTIATE_OFFSET UNITYSDK_OFFSET(0xC988D30)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEGAMEPLAYABILITYHANDLEARRAY_SET_VALUE_OFFSET UNITYSDK_OFFSET(0xC989010)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEGAMEPLAYABILITYHANDLEARRAY__CTOR_OFFSET UNITYSDK_OFFSET(0xC988EC0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEGAMEPLAYABILITYHANDLEARRAY___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC989000)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int HScriptVariableGameplayAbilityHandleArray_TypeDefinitionIndex = 15070;

	class HScriptVariableGameplayAbilityHandleArray
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle>* _Value_k__BackingField; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEGAMEPLAYABILITYHANDLEARRAY__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle>* get_Value()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEGAMEPLAYABILITYHANDLEARRAY_GET_VALUE_OFFSET))(this);
		}

		::miHoYo::HYG::Scripting::IHScriptVariable* Instantiate()
		{
			return ((::miHoYo::HYG::Scripting::IHScriptVariable*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEGAMEPLAYABILITYHANDLEARRAY_INSTANTIATE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEGAMEPLAYABILITYHANDLEARRAY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEGAMEPLAYABILITYHANDLEARRAY___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void set_Value(::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEGAMEPLAYABILITYHANDLEARRAY_SET_VALUE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
