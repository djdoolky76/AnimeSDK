#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Security/Cryptography/AsymmetricSignatureDeformatter.h"

namespace System { class String; }
namespace System::Security::Cryptography { class AsymmetricAlgorithm; }
namespace System::Security::Cryptography { class RSA; }

#define SYSTEM_SECURITY_CRYPTOGRAPHY_RSAPKCS1SIGNATUREDEFORMATTER_SETHASHALGORITHM_OFFSET UNITYSDK_OFFSET(0x1420A560)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RSAPKCS1SIGNATUREDEFORMATTER_SETKEY_OFFSET UNITYSDK_OFFSET(0x1420A600)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RSAPKCS1SIGNATUREDEFORMATTER_VERIFYSIGNATURE_OFFSET UNITYSDK_OFFSET(0x1420A3F0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RSAPKCS1SIGNATUREDEFORMATTER__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1420A6A0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RSAPKCS1SIGNATUREDEFORMATTER__CTOR_OFFSET UNITYSDK_OFFSET(0x1420A5E0)

namespace System::Security::Cryptography
{
	inline static constexpr unsigned int RSAPKCS1SignatureDeformatter_TypeDefinitionIndex = 42231;

	class RSAPKCS1SignatureDeformatter : public ::System::Security::Cryptography::AsymmetricSignatureDeformatter
	{
	public:
		::System::String* hashName; // 0x10
		::System::Security::Cryptography::RSA* rsa; // 0x18

		::System::Void _ctor(::System::Security::Cryptography::AsymmetricAlgorithm* A4976DFCF4542F84)
		{
			return ((::System::Void(*)(::PVOID, ::System::Security::Cryptography::AsymmetricAlgorithm*))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_RSAPKCS1SIGNATUREDEFORMATTER__CTOR_OFFSET))(this, A4976DFCF4542F84);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_RSAPKCS1SIGNATUREDEFORMATTER__CTOR_1_OFFSET))(this);
		}

		::System::Boolean VerifySignature(::Il2CppArray<::System::Byte>* B056831B954AFAB2, ::Il2CppArray<::System::Byte>* BF85BC6247C1A2AC)
		{
			return ((::System::Boolean(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_RSAPKCS1SIGNATUREDEFORMATTER_VERIFYSIGNATURE_OFFSET))(this, B056831B954AFAB2, BF85BC6247C1A2AC);
		}

		::System::Void SetHashAlgorithm(::System::String* A51A41787192E58C)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_RSAPKCS1SIGNATUREDEFORMATTER_SETHASHALGORITHM_OFFSET))(this, A51A41787192E58C);
		}

		::System::Void SetKey(::System::Security::Cryptography::AsymmetricAlgorithm* A4976DFCF4542F84)
		{
			return ((::System::Void(*)(::PVOID, ::System::Security::Cryptography::AsymmetricAlgorithm*))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_RSAPKCS1SIGNATUREDEFORMATTER_SETKEY_OFFSET))(this, A4976DFCF4542F84);
		}
	};
}
