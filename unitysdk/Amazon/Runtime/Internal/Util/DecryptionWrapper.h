#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Security::Cryptography { class ICryptoTransform; }
namespace System::Security::Cryptography { class SymmetricAlgorithm; }

#define AMAZON_RUNTIME_INTERNAL_UTIL_DECRYPTIONWRAPPER_CREATEDECRYPTOR_OFFSET UNITYSDK_OFFSET(0xD5D07C0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_DECRYPTIONWRAPPER_GET_TRANSFORMER_OFFSET UNITYSDK_OFFSET(0xD5D06B0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_DECRYPTIONWRAPPER_SETDECRYPTIONDATA_OFFSET UNITYSDK_OFFSET(0xD5D06C0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_DECRYPTIONWRAPPER__CTOR_OFFSET UNITYSDK_OFFSET(0xD5D0790)

namespace Amazon::Runtime::Internal::Util
{
	inline static constexpr unsigned int DecryptionWrapper_TypeDefinitionIndex = 41208;

	class DecryptionWrapper : public ::System::Object
	{
	public:
		// static const ::System::Int32 encryptionKeySize = 0x100; // 0x0
		::System::Security::Cryptography::ICryptoTransform* decryptor; // 0x10
		::System::Security::Cryptography::SymmetricAlgorithm* algorithm; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_DECRYPTIONWRAPPER__CTOR_OFFSET))(this);
		}

		::System::Security::Cryptography::ICryptoTransform* get_Transformer()
		{
			return ((::System::Security::Cryptography::ICryptoTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_DECRYPTIONWRAPPER_GET_TRANSFORMER_OFFSET))(this);
		}

		::System::Void SetDecryptionData(::Il2CppArray<::System::Byte>* A4976DFCF4542F84, ::Il2CppArray<::System::Byte>* F7564EC19B5FF818)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_DECRYPTIONWRAPPER_SETDECRYPTIONDATA_OFFSET))(this, A4976DFCF4542F84, F7564EC19B5FF818);
		}

		::System::Void CreateDecryptor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_DECRYPTIONWRAPPER_CREATEDECRYPTOR_OFFSET))(this);
		}
	};
}
