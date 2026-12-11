#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/Internal/Util/EncryptionWrapper.h"

namespace System::Security::Cryptography { class SymmetricAlgorithm; }

#define AMAZON_RUNTIME_INTERNAL_UTIL_ENCRYPTIONWRAPPERAES_CREATEALGORITHM_OFFSET UNITYSDK_OFFSET(0xD5BAD30)
#define AMAZON_RUNTIME_INTERNAL_UTIL_ENCRYPTIONWRAPPERAES__CTOR_OFFSET UNITYSDK_OFFSET(0xD5BACD0)

namespace Amazon::Runtime::Internal::Util
{
	inline static constexpr unsigned int EncryptionWrapperAES_TypeDefinitionIndex = 41139;

	class EncryptionWrapperAES : public ::Amazon::Runtime::Internal::Util::EncryptionWrapper
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_ENCRYPTIONWRAPPERAES__CTOR_OFFSET))(this);
		}

		::System::Security::Cryptography::SymmetricAlgorithm* CreateAlgorithm()
		{
			return ((::System::Security::Cryptography::SymmetricAlgorithm*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_ENCRYPTIONWRAPPERAES_CREATEALGORITHM_OFFSET))(this);
		}
	};
}
