#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/CoreChecksumAlgorithm.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Util { class CryptoUtilFactory_CryptoUtil; }
namespace Amazon::Util { class ICryptoUtil; }
namespace System::Security::Cryptography { class HashAlgorithm; }

#define AMAZON_UTIL_CRYPTOUTILFACTORY_GETCHECKSUMBASE64LENGTH_OFFSET UNITYSDK_OFFSET(0xD5530C0)
#define AMAZON_UTIL_CRYPTOUTILFACTORY_GETCHECKSUMINSTANCE_OFFSET UNITYSDK_OFFSET(0xD553200)
#define AMAZON_UTIL_CRYPTOUTILFACTORY_GET_CRYPTOINSTANCE_OFFSET UNITYSDK_OFFSET(0xD5531C0)
#define AMAZON_UTIL_CRYPTOUTILFACTORY__CCTOR_OFFSET UNITYSDK_OFFSET(0xD553170)

namespace Amazon::Util
{
	inline static constexpr unsigned int CryptoUtilFactory_TypeDefinitionIndex = 40821;

	class CryptoUtilFactory : public ::System::Object
	{
	public:
		static ::Amazon::Util::CryptoUtilFactory_CryptoUtil** StaticGet_util()
		{
			return (::Amazon::Util::CryptoUtilFactory_CryptoUtil**)Il2CppClass::FromTypeDefinitionIndex(CryptoUtilFactory_TypeDefinitionIndex)->GetStaticField(0x1430, 2);
		}
		// static const ::System::Int32 SHA1_BASE64_LENGTH = 0x1C; // 0x0
		// static const ::System::Int32 SHA56_BASE64_LENGTH = 0x2C; // 0x0
		// static const ::System::Int32 CRC32_BASE64_LENGTH = 0x8; // 0x0
		// static const ::System::Int32 CRC64NVME_BASE64_LENGTH = 0xC; // 0x0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_UTIL_CRYPTOUTILFACTORY__CCTOR_OFFSET))();
		}

		static ::System::Int32 GetChecksumBase64Length(::Amazon::Runtime::CoreChecksumAlgorithm FFE812552551527F)
		{
			return ((::System::Int32(*)(::Amazon::Runtime::CoreChecksumAlgorithm))((::PBYTE)hIl2Cpp + AMAZON_UTIL_CRYPTOUTILFACTORY_GETCHECKSUMBASE64LENGTH_OFFSET))(FFE812552551527F);
		}

		static ::Amazon::Util::ICryptoUtil* get_CryptoInstance()
		{
			return ((::Amazon::Util::ICryptoUtil*(*)())((::PBYTE)hIl2Cpp + AMAZON_UTIL_CRYPTOUTILFACTORY_GET_CRYPTOINSTANCE_OFFSET))();
		}

		static ::System::Security::Cryptography::HashAlgorithm* GetChecksumInstance(::Amazon::Runtime::CoreChecksumAlgorithm FFE812552551527F)
		{
			return ((::System::Security::Cryptography::HashAlgorithm*(*)(::Amazon::Runtime::CoreChecksumAlgorithm))((::PBYTE)hIl2Cpp + AMAZON_UTIL_CRYPTOUTILFACTORY_GETCHECKSUMINSTANCE_OFFSET))(FFE812552551527F);
		}
	};
}
