#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/GameplayEventData.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripting { class IHScriptVariable; }

#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEGAMEPLAYEVENTDATAARRAY_GET_VALUE_OFFSET UNITYSDK_OFFSET(0xA71A0C0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEGAMEPLAYEVENTDATAARRAY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA71A0F0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEGAMEPLAYEVENTDATAARRAY_INSTANTIATE_OFFSET UNITYSDK_OFFSET(0xA71A230)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEGAMEPLAYEVENTDATAARRAY_SET_VALUE_OFFSET UNITYSDK_OFFSET(0xA71A220)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEGAMEPLAYEVENTDATAARRAY__CTOR_OFFSET UNITYSDK_OFFSET(0xA71A0E0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEGAMEPLAYEVENTDATAARRAY___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA71A0D0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int HScriptVariableGameplayEventDataArray_TypeDefinitionIndex = 25867;

	class HScriptVariableGameplayEventDataArray
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>* _Value_k__BackingField; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEGAMEPLAYEVENTDATAARRAY__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>* get_Value()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEGAMEPLAYEVENTDATAARRAY_GET_VALUE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEGAMEPLAYEVENTDATAARRAY___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEGAMEPLAYEVENTDATAARRAY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void set_Value(::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEGAMEPLAYEVENTDATAARRAY_SET_VALUE_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::Scripting::IHScriptVariable* Instantiate()
		{
			return ((::miHoYo::HYG::Scripting::IHScriptVariable*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEGAMEPLAYEVENTDATAARRAY_INSTANTIATE_OFFSET))(this);
		}
	};
}
