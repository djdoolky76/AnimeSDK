#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mono::Security::X509 { class X509Store; }
namespace System { class String; }

#define MONO_SECURITY_X509_X509STORES_GET_TRUSTEDROOT_OFFSET UNITYSDK_OFFSET(0x14132380)
#define MONO_SECURITY_X509_X509STORES_OPEN_OFFSET UNITYSDK_OFFSET(0x14134D70)
#define MONO_SECURITY_X509_X509STORES__CTOR_OFFSET UNITYSDK_OFFSET(0x14132160)

namespace Mono::Security::X509
{
	inline static constexpr unsigned int X509Stores_TypeDefinitionIndex = 58984;

	class X509Stores : public ::System::Object
	{
	public:
		::System::String* _storePath; // 0x10
		::Mono::Security::X509::X509Store* _trusted; // 0x18
		::System::Boolean _newFormat; // 0x20

		::System::Void _ctor(::System::String* F3750C4E81B54C2E, ::System::Boolean ADAB01366026EFAA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_X509STORES__CTOR_OFFSET))(this, F3750C4E81B54C2E, ADAB01366026EFAA);
		}

		::Mono::Security::X509::X509Store* get_TrustedRoot()
		{
			return ((::Mono::Security::X509::X509Store*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_X509STORES_GET_TRUSTEDROOT_OFFSET))(this);
		}

		::Mono::Security::X509::X509Store* Open(::System::String* E01E628755333133, ::System::Boolean A1DD48FE3B92ED90)
		{
			return ((::Mono::Security::X509::X509Store*(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_X509STORES_OPEN_OFFSET))(this, E01E628755333133, A1DD48FE3B92ED90);
		}
	};
}
