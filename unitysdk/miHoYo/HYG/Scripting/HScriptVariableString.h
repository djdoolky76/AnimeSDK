#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace System { class String; }
namespace miHoYo::HYG { class RepSerializeContext; }
namespace miHoYo::HYG::Scripting { class IHScriptVariable; }

#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLESTRING_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0xAA45150)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLESTRING_GENDELTA_OFFSET UNITYSDK_OFFSET(0xAA449F0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLESTRING_GET_VALUE_OFFSET UNITYSDK_OFFSET(0xAA45140)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLESTRING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAA45010)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLESTRING_INSTANTIATE_OFFSET UNITYSDK_OFFSET(0xAA45290)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLESTRING_MERGEDELTA_OFFSET UNITYSDK_OFFSET(0xAA44DA0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLESTRING_SERIALIZE_OFFSET UNITYSDK_OFFSET(0xAA448B0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLESTRING_SET_VALUE_OFFSET UNITYSDK_OFFSET(0xAA447F0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLESTRING__CTOR_OFFSET UNITYSDK_OFFSET(0xAA45350)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLESTRING___IFIXBASEPROXY_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0xAA45370)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLESTRING___IFIXBASEPROXY_GENDELTA_OFFSET UNITYSDK_OFFSET(0xAA45110)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLESTRING___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAA448A0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLESTRING___IFIXBASEPROXY_MERGEDELTA_OFFSET UNITYSDK_OFFSET(0xAA44890)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLESTRING___IFIXBASEPROXY_SERIALIZE_OFFSET UNITYSDK_OFFSET(0xAA45360)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int HScriptVariableString_TypeDefinitionIndex = 3830;

	class HScriptVariableString
	{
	public:
		::System::String* _value; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLESTRING__CTOR_OFFSET))(this);
		}

		::System::Void set_Value(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLESTRING_SET_VALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void __iFixBaseProxy_MergeDelta(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLESTRING___IFIXBASEPROXY_MERGEDELTA_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLESTRING___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void Serialize(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLESTRING_SERIALIZE_OFFSET))(this, B3A520062982CAA4);
		}

		::System::Boolean GenDelta(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLESTRING_GENDELTA_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
		}

		::System::Void MergeDelta(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLESTRING_MERGEDELTA_OFFSET))(this, B8025DF1FB0FB262);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLESTRING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Boolean __iFixBaseProxy_GenDelta(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLESTRING___IFIXBASEPROXY_GENDELTA_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::String* get_Value()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLESTRING_GET_VALUE_OFFSET))(this);
		}

		::System::Void Deserialize(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLESTRING_DESERIALIZE_OFFSET))(this, B3A520062982CAA4);
		}

		::miHoYo::HYG::Scripting::IHScriptVariable* Instantiate()
		{
			return ((::miHoYo::HYG::Scripting::IHScriptVariable*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLESTRING_INSTANTIATE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Serialize(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLESTRING___IFIXBASEPROXY_SERIALIZE_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_Deserialize(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLESTRING___IFIXBASEPROXY_DESERIALIZE_OFFSET))(this, BB578268137759BE);
		}
	};
}
