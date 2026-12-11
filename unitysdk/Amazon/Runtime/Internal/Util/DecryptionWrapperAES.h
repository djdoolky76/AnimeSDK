#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/Internal/Util/DecryptionWrapper.h"

namespace System::Security::Cryptography { class SymmetricAlgorithm; }

#define AMAZON_RUNTIME_INTERNAL_UTIL_DECRYPTIONWRAPPERAES_CREATEALGORITHM_OFFSET UNITYSDK_OFFSET(0xD600AE0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_DECRYPTIONWRAPPERAES__CTOR_OFFSET UNITYSDK_OFFSET(0xD600B60)

namespace Amazon::Runtime::Internal::Util
{
	inline static constexpr unsigned int DecryptionWrapperAES_TypeDefinitionIndex = 41341;

	class DecryptionWrapperAES : public ::Amazon::Runtime::Internal::Util::DecryptionWrapper
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_DECRYPTIONWRAPPERAES__CTOR_OFFSET))(this);
		}

		::System::Security::Cryptography::SymmetricAlgorithm* CreateAlgorithm()
		{
			return ((::System::Security::Cryptography::SymmetricAlgorithm*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_DECRYPTIONWRAPPERAES_CREATEALGORITHM_OFFSET))(this);
		}
	};
}
