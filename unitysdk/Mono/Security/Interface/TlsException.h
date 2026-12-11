#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mono/Security/Interface/AlertDescription.h"
#include "unitysdk/System/Exception.h"

namespace Mono::Security::Interface { class Alert; }
namespace System { class String; }

#define MONO_SECURITY_INTERFACE_TLSEXCEPTION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1411BD60)
#define MONO_SECURITY_INTERFACE_TLSEXCEPTION__CTOR_2_OFFSET UNITYSDK_OFFSET(0x1411BE70)
#define MONO_SECURITY_INTERFACE_TLSEXCEPTION__CTOR_3_OFFSET UNITYSDK_OFFSET(0x1411BE10)
#define MONO_SECURITY_INTERFACE_TLSEXCEPTION__CTOR_OFFSET UNITYSDK_OFFSET(0x1411BC60)

namespace Mono::Security::Interface
{
	inline static constexpr unsigned int TlsException_TypeDefinitionIndex = 58934;

	class TlsException : public ::System::Exception
	{
	public:
		::Mono::Security::Interface::Alert* alert; // 0x90

		::System::Void _ctor(::Mono::Security::Interface::AlertDescription BE1ED5776B06FE5C)
		{
			return ((::System::Void(*)(::PVOID, ::Mono::Security::Interface::AlertDescription))((::PBYTE)hIl2Cpp + MONO_SECURITY_INTERFACE_TLSEXCEPTION__CTOR_OFFSET))(this, BE1ED5776B06FE5C);
		}

		::System::Void _ctor_1(::Mono::Security::Interface::Alert* ED0C843372A68EC5)
		{
			return ((::System::Void(*)(::PVOID, ::Mono::Security::Interface::Alert*))((::PBYTE)hIl2Cpp + MONO_SECURITY_INTERFACE_TLSEXCEPTION__CTOR_1_OFFSET))(this, ED0C843372A68EC5);
		}

		::System::Void _ctor_2(::Mono::Security::Interface::AlertDescription BE1ED5776B06FE5C, ::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::Mono::Security::Interface::AlertDescription, ::System::String*))((::PBYTE)hIl2Cpp + MONO_SECURITY_INTERFACE_TLSEXCEPTION__CTOR_2_OFFSET))(this, BE1ED5776B06FE5C, E4F2DCCA5EBA2BCF);
		}

		::System::Void _ctor_3(::Mono::Security::Interface::Alert* ED0C843372A68EC5, ::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::Mono::Security::Interface::Alert*, ::System::String*))((::PBYTE)hIl2Cpp + MONO_SECURITY_INTERFACE_TLSEXCEPTION__CTOR_3_OFFSET))(this, ED0C843372A68EC5, E4F2DCCA5EBA2BCF);
		}
	};
}
