#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Security/Cryptography/SignatureDescription.h"

namespace System { class String; }

#define SYSTEM_SECURITY_CRYPTOGRAPHY_RSAPKCS1SIGNATUREDESCRIPTION__CTOR_OFFSET UNITYSDK_OFFSET(0x142F2060)

namespace System::Security::Cryptography
{
	inline static constexpr unsigned int RSAPKCS1SignatureDescription_TypeDefinitionIndex = 42820;

	class RSAPKCS1SignatureDescription : public ::System::Security::Cryptography::SignatureDescription
	{
	public:
		::System::String* _hashAlgorithm; // 0x30

		::System::Void _ctor(::System::String* F79E177EC91924E6, ::System::String* F60768268D41096A)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_RSAPKCS1SIGNATUREDESCRIPTION__CTOR_OFFSET))(this, F79E177EC91924E6, F60768268D41096A);
		}
	};
}
