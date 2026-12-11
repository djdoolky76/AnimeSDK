#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/EWeather.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripting { class IHScriptVariable; }

#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEEWEATHERARRAY_GET_VALUE_OFFSET UNITYSDK_OFFSET(0xC953E00)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEEWEATHERARRAY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC953E40)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEEWEATHERARRAY_INSTANTIATE_OFFSET UNITYSDK_OFFSET(0xC953F80)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEEWEATHERARRAY_SET_VALUE_OFFSET UNITYSDK_OFFSET(0xC953F70)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEEWEATHERARRAY__CTOR_OFFSET UNITYSDK_OFFSET(0xC953E10)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEEWEATHERARRAY___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC954180)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int HScriptVariableEWeatherArray_TypeDefinitionIndex = 14978;

	class HScriptVariableEWeatherArray
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::EWeather>* _Value_k__BackingField; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEEWEATHERARRAY__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::EWeather>* get_Value()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::EWeather>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEEWEATHERARRAY_GET_VALUE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEEWEATHERARRAY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void set_Value(::System::Collections::Generic::List_1<::miHoYo::HYG::EWeather>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::EWeather>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEEWEATHERARRAY_SET_VALUE_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::Scripting::IHScriptVariable* Instantiate()
		{
			return ((::miHoYo::HYG::Scripting::IHScriptVariable*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEEWEATHERARRAY_INSTANTIATE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEEWEATHERARRAY___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
