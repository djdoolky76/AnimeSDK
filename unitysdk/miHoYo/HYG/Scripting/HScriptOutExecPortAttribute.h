#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define MIHOYO_HYG_SCRIPTING_HSCRIPTOUTEXECPORTATTRIBUTE_GET_ASYNC_OFFSET UNITYSDK_OFFSET(0xB1F16E0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTOUTEXECPORTATTRIBUTE_GET_PARAMNAMES_OFFSET UNITYSDK_OFFSET(0xB1F1720)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTOUTEXECPORTATTRIBUTE_GET_PORTNAME_OFFSET UNITYSDK_OFFSET(0xB1F1730)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTOUTEXECPORTATTRIBUTE_SET_ASYNC_OFFSET UNITYSDK_OFFSET(0xB1F1710)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTOUTEXECPORTATTRIBUTE_SET_PARAMNAMES_OFFSET UNITYSDK_OFFSET(0xB1F1750)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTOUTEXECPORTATTRIBUTE_SET_PORTNAME_OFFSET UNITYSDK_OFFSET(0xB1F1740)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTOUTEXECPORTATTRIBUTE__CTOR_1_OFFSET UNITYSDK_OFFSET(0xB1F16F0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTOUTEXECPORTATTRIBUTE__CTOR_2_OFFSET UNITYSDK_OFFSET(0xB1F1700)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTOUTEXECPORTATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0xB1F16D0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int HScriptOutExecPortAttribute_TypeDefinitionIndex = 6673;

	class HScriptOutExecPortAttribute : public ::System::Attribute
	{
	public:
		::Il2CppArray<::System::String*>* _ParamNames_k__BackingField; // 0x10
		::System::String* _PortName_k__BackingField; // 0x18
		::System::Boolean _Async_k__BackingField; // 0x20

		::System::Void _ctor(::System::String* A27BDB7A881D9F54, ::Il2CppArray<::System::String*>* E99B798F744190F9)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTOUTEXECPORTATTRIBUTE__CTOR_OFFSET))(this, A27BDB7A881D9F54, E99B798F744190F9);
		}

		::System::Void _ctor_1(::System::Boolean E6289D8E9DD35D1C, ::System::String* A27BDB7A881D9F54, ::Il2CppArray<::System::String*>* E99B798F744190F9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::String*, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTOUTEXECPORTATTRIBUTE__CTOR_1_OFFSET))(this, E6289D8E9DD35D1C, A27BDB7A881D9F54, E99B798F744190F9);
		}

		::System::Void _ctor_2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTOUTEXECPORTATTRIBUTE__CTOR_2_OFFSET))(this);
		}

		::System::Boolean get_Async()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTOUTEXECPORTATTRIBUTE_GET_ASYNC_OFFSET))(this);
		}

		::System::Void set_Async(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTOUTEXECPORTATTRIBUTE_SET_ASYNC_OFFSET))(this, E195662459BB85EA);
		}

		::Il2CppArray<::System::String*>* get_ParamNames()
		{
			return ((::Il2CppArray<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTOUTEXECPORTATTRIBUTE_GET_PARAMNAMES_OFFSET))(this);
		}

		::System::String* get_PortName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTOUTEXECPORTATTRIBUTE_GET_PORTNAME_OFFSET))(this);
		}

		::System::Void set_PortName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTOUTEXECPORTATTRIBUTE_SET_PORTNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ParamNames(::Il2CppArray<::System::String*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTOUTEXECPORTATTRIBUTE_SET_PARAMNAMES_OFFSET))(this, E195662459BB85EA);
		}
	};
}
