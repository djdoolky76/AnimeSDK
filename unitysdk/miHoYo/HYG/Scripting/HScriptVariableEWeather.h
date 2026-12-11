#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/EWeather.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace miHoYo::HYG { class RepSerializeContext; }
namespace miHoYo::HYG::Scripting { class IHScriptVariable; }

#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEEWEATHER_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0xB2E2DF0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEEWEATHER_GENDELTA_OFFSET UNITYSDK_OFFSET(0xB2E3230)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEEWEATHER_GET_VALUE_OFFSET UNITYSDK_OFFSET(0xB2E3090)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEEWEATHER_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB2E2F80)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEEWEATHER_INSTANTIATE_OFFSET UNITYSDK_OFFSET(0xB2E3130)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEEWEATHER_MERGEDELTA_OFFSET UNITYSDK_OFFSET(0xB2E35F0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEEWEATHER_SERIALIZE_OFFSET UNITYSDK_OFFSET(0xB2E3860)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEEWEATHER_SET_VALUE_OFFSET UNITYSDK_OFFSET(0xB2E30A0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEEWEATHER__CCTOR_OFFSET UNITYSDK_OFFSET(0xB2E2C00)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEEWEATHER__CTOR_OFFSET UNITYSDK_OFFSET(0xB2E3080)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEEWEATHER___IFIXBASEPROXY_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0xB2E2BF0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEEWEATHER___IFIXBASEPROXY_GENDELTA_OFFSET UNITYSDK_OFFSET(0xB2E2F50)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEEWEATHER___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB2E3220)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEEWEATHER___IFIXBASEPROXY_MERGEDELTA_OFFSET UNITYSDK_OFFSET(0xB2E2F40)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEEWEATHER___IFIXBASEPROXY_SERIALIZE_OFFSET UNITYSDK_OFFSET(0xB2E3210)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEEWEATHER___INITREPSERIALIZER_OFFSET UNITYSDK_OFFSET(0xB2E2C20)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int HScriptVariableEWeather_TypeDefinitionIndex = 7038;

	class HScriptVariableEWeather
	{
	public:
		static ::System::Boolean* StaticGet___repRegistered()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(HScriptVariableEWeather_TypeDefinitionIndex)->GetStaticField(0x7D18, 1);
		}
		::miHoYo::HYG::EWeather _value; // 0x18

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEEWEATHER__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEEWEATHER__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Deserialize(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEEWEATHER___IFIXBASEPROXY_DESERIALIZE_OFFSET))(this, BB578268137759BE);
		}

		::System::Void Deserialize(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEEWEATHER_DESERIALIZE_OFFSET))(this, B3A520062982CAA4);
		}

		::System::Void __iFixBaseProxy_MergeDelta(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEEWEATHER___IFIXBASEPROXY_MERGEDELTA_OFFSET))(this, BB578268137759BE);
		}

		::System::Boolean __iFixBaseProxy_GenDelta(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEEWEATHER___IFIXBASEPROXY_GENDELTA_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEEWEATHER_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::miHoYo::HYG::EWeather get_Value()
		{
			return ((::miHoYo::HYG::EWeather(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEEWEATHER_GET_VALUE_OFFSET))(this);
		}

		::System::Void set_Value(::miHoYo::HYG::EWeather E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::EWeather))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEEWEATHER_SET_VALUE_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::Scripting::IHScriptVariable* Instantiate()
		{
			return ((::miHoYo::HYG::Scripting::IHScriptVariable*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEEWEATHER_INSTANTIATE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Serialize(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEEWEATHER___IFIXBASEPROXY_SERIALIZE_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEEWEATHER___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		static ::System::Boolean __InitRepSerializer()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEEWEATHER___INITREPSERIALIZER_OFFSET))();
		}

		::System::Boolean GenDelta(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEEWEATHER_GENDELTA_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
		}

		::System::Void MergeDelta(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEEWEATHER_MERGEDELTA_OFFSET))(this, B8025DF1FB0FB262);
		}

		::System::Void Serialize(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEEWEATHER_SERIALIZE_OFFSET))(this, B3A520062982CAA4);
		}
	};
}
