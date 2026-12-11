#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define SYSTEM_DIAGNOSTICS_DEBUGGERDISPLAYATTRIBUTE_SET_NAME_OFFSET UNITYSDK_OFFSET(0x14273610)
#define SYSTEM_DIAGNOSTICS_DEBUGGERDISPLAYATTRIBUTE_SET_TYPE_OFFSET UNITYSDK_OFFSET(0x142735E0)
#define SYSTEM_DIAGNOSTICS_DEBUGGERDISPLAYATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x142735F0)

namespace System::Diagnostics
{
	inline static constexpr unsigned int DebuggerDisplayAttribute_TypeDefinitionIndex = 42561;

	class DebuggerDisplayAttribute : public ::System::Attribute
	{
	public:
		::System::String* name; // 0x10
		::System::String* type; // 0x18
		::System::String* value; // 0x20

		::System::Void _ctor(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_DEBUGGERDISPLAYATTRIBUTE__CTOR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Type(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_DEBUGGERDISPLAYATTRIBUTE_SET_TYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Name(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_DEBUGGERDISPLAYATTRIBUTE_SET_NAME_OFFSET))(this, E195662459BB85EA);
		}
	};
}
