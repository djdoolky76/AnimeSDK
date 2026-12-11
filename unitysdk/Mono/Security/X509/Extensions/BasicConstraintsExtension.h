#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mono/Security/X509/X509Extension.h"

namespace System { class String; }

#define MONO_SECURITY_X509_EXTENSIONS_BASICCONSTRAINTSEXTENSION_DECODE_OFFSET UNITYSDK_OFFSET(0x14116BC0)
#define MONO_SECURITY_X509_EXTENSIONS_BASICCONSTRAINTSEXTENSION_ENCODE_OFFSET UNITYSDK_OFFSET(0x141170A0)
#define MONO_SECURITY_X509_EXTENSIONS_BASICCONSTRAINTSEXTENSION_GET_CERTIFICATEAUTHORITY_OFFSET UNITYSDK_OFFSET(0x14117430)
#define MONO_SECURITY_X509_EXTENSIONS_BASICCONSTRAINTSEXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0x14117440)
#define MONO_SECURITY_X509_EXTENSIONS_BASICCONSTRAINTSEXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0x1410E7C0)

namespace Mono::Security::X509::Extensions
{
	inline static constexpr unsigned int BasicConstraintsExtension_TypeDefinitionIndex = 58914;

	class BasicConstraintsExtension : public ::Mono::Security::X509::X509Extension
	{
	public:
		::System::Boolean cA; // 0x28
		::System::Byte _padding0[0x3];
		::System::Int32 pathLenConstraint; // 0x2C

		::System::Void _ctor(::Mono::Security::X509::X509Extension* A545D80FE659219B)
		{
			return ((::System::Void(*)(::PVOID, ::Mono::Security::X509::X509Extension*))((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_EXTENSIONS_BASICCONSTRAINTSEXTENSION__CTOR_OFFSET))(this, A545D80FE659219B);
		}

		::System::Void Decode()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_EXTENSIONS_BASICCONSTRAINTSEXTENSION_DECODE_OFFSET))(this);
		}

		::System::Void Encode()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_EXTENSIONS_BASICCONSTRAINTSEXTENSION_ENCODE_OFFSET))(this);
		}

		::System::Boolean get_CertificateAuthority()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_EXTENSIONS_BASICCONSTRAINTSEXTENSION_GET_CERTIFICATEAUTHORITY_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_EXTENSIONS_BASICCONSTRAINTSEXTENSION_TOSTRING_OFFSET))(this);
		}
	};
}
