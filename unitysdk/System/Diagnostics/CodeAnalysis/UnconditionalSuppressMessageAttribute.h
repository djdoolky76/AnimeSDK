#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define SYSTEM_DIAGNOSTICS_CODEANALYSIS_UNCONDITIONALSUPPRESSMESSAGEATTRIBUTE_SET_JUSTIFICATION_OFFSET UNITYSDK_OFFSET(0x13C993A0)
#define SYSTEM_DIAGNOSTICS_CODEANALYSIS_UNCONDITIONALSUPPRESSMESSAGEATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x13C99390)

namespace System::Diagnostics::CodeAnalysis
{
	inline static constexpr unsigned int UnconditionalSuppressMessageAttribute_TypeDefinitionIndex = 56179;

	class UnconditionalSuppressMessageAttribute : public ::System::Attribute
	{
	public:
		::System::String* _CheckId_k__BackingField; // 0x10
		::System::String* _Category_k__BackingField; // 0x18
		::System::String* _Justification_k__BackingField; // 0x20

		::System::Void _ctor(::System::String* AF949F9195C8A1B0, ::System::String* A733BDFF804EDC75)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_CODEANALYSIS_UNCONDITIONALSUPPRESSMESSAGEATTRIBUTE__CTOR_OFFSET))(this, AF949F9195C8A1B0, A733BDFF804EDC75);
		}

		::System::Void set_Justification(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_CODEANALYSIS_UNCONDITIONALSUPPRESSMESSAGEATTRIBUTE_SET_JUSTIFICATION_OFFSET))(this, E195662459BB85EA);
		}
	};
}
