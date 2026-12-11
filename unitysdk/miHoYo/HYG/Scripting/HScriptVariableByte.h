#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace miHoYo::HYG { class RepSerializeContext; }
namespace miHoYo::HYG::Scripting { class IHScriptVariable; }

#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEBYTE_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0xCA96540)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEBYTE_GENDELTA_OFFSET UNITYSDK_OFFSET(0xCA95F10)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEBYTE_GET_VALUE_OFFSET UNITYSDK_OFFSET(0xCA96450)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEBYTE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCA96470)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEBYTE_INSTANTIATE_OFFSET UNITYSDK_OFFSET(0xCA95E20)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEBYTE_MERGEDELTA_OFFSET UNITYSDK_OFFSET(0xCA95BD0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEBYTE_SERIALIZE_OFFSET UNITYSDK_OFFSET(0xCA962A0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEBYTE_SET_VALUE_OFFSET UNITYSDK_OFFSET(0xCA963B0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEBYTE__CTOR_OFFSET UNITYSDK_OFFSET(0xCA95B90)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEBYTE___IFIXBASEPROXY_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0xCA96460)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEBYTE___IFIXBASEPROXY_GENDELTA_OFFSET UNITYSDK_OFFSET(0xCA95BA0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEBYTE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCA95F00)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEBYTE___IFIXBASEPROXY_MERGEDELTA_OFFSET UNITYSDK_OFFSET(0xCA96440)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEBYTE___IFIXBASEPROXY_SERIALIZE_OFFSET UNITYSDK_OFFSET(0xCA96530)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int HScriptVariableByte_TypeDefinitionIndex = 1580;

	class HScriptVariableByte
	{
	public:
		::System::UInt32 _valueUInt32; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEBYTE__CTOR_OFFSET))(this);
		}

		::System::Boolean __iFixBaseProxy_GenDelta(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEBYTE___IFIXBASEPROXY_GENDELTA_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void MergeDelta(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEBYTE_MERGEDELTA_OFFSET))(this, B8025DF1FB0FB262);
		}

		::miHoYo::HYG::Scripting::IHScriptVariable* Instantiate()
		{
			return ((::miHoYo::HYG::Scripting::IHScriptVariable*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEBYTE_INSTANTIATE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEBYTE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Boolean GenDelta(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEBYTE_GENDELTA_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
		}

		::System::Void Serialize(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEBYTE_SERIALIZE_OFFSET))(this, B3A520062982CAA4);
		}

		::System::Void set_Value(::System::Byte E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Byte))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEBYTE_SET_VALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void __iFixBaseProxy_MergeDelta(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEBYTE___IFIXBASEPROXY_MERGEDELTA_OFFSET))(this, BB578268137759BE);
		}

		::System::Byte get_Value()
		{
			return ((::System::Byte(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEBYTE_GET_VALUE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Deserialize(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEBYTE___IFIXBASEPROXY_DESERIALIZE_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEBYTE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_Serialize(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEBYTE___IFIXBASEPROXY_SERIALIZE_OFFSET))(this, BB578268137759BE);
		}

		::System::Void Deserialize(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLEBYTE_DESERIALIZE_OFFSET))(this, B3A520062982CAA4);
		}
	};
}
