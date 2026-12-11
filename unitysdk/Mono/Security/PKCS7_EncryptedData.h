#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mono::Security { class ASN1_BF5F37A58E44FF6B; }
namespace Mono::Security { class PKCS7_ContentInfo; }

#define MONO_SECURITY_PKCS7_ENCRYPTEDDATA_GET_ENCRYPTEDCONTENT_OFFSET UNITYSDK_OFFSET(0x14124A50)
#define MONO_SECURITY_PKCS7_ENCRYPTEDDATA_GET_ENCRYPTIONALGORITHM_OFFSET UNITYSDK_OFFSET(0x1412C8C0)
#define MONO_SECURITY_PKCS7_ENCRYPTEDDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14121810)
#define MONO_SECURITY_PKCS7_ENCRYPTEDDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x1412C8B0)

namespace Mono::Security
{
	inline static constexpr unsigned int PKCS7_EncryptedData_TypeDefinitionIndex = 58948;

	class PKCS7_EncryptedData : public ::System::Object
	{
	public:
		::Mono::Security::PKCS7_ContentInfo* _content; // 0x10
		::Il2CppArray<::System::Byte>* _encrypted; // 0x18
		::Mono::Security::PKCS7_ContentInfo* _encryptionAlgorithm; // 0x20
		::System::Byte _version; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_SECURITY_PKCS7_ENCRYPTEDDATA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Mono::Security::ASN1_BF5F37A58E44FF6B* BDF72E582C135638)
		{
			return ((::System::Void(*)(::PVOID, ::Mono::Security::ASN1_BF5F37A58E44FF6B*))((::PBYTE)hIl2Cpp + MONO_SECURITY_PKCS7_ENCRYPTEDDATA__CTOR_1_OFFSET))(this, BDF72E582C135638);
		}

		::Mono::Security::PKCS7_ContentInfo* get_EncryptionAlgorithm()
		{
			return ((::Mono::Security::PKCS7_ContentInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_SECURITY_PKCS7_ENCRYPTEDDATA_GET_ENCRYPTIONALGORITHM_OFFSET))(this);
		}

		::Il2CppArray<::System::Byte>* get_EncryptedContent()
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_SECURITY_PKCS7_ENCRYPTEDDATA_GET_ENCRYPTEDCONTENT_OFFSET))(this);
		}
	};
}
