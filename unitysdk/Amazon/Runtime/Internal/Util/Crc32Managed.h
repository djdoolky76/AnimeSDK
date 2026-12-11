#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Security/Cryptography/HashAlgorithm.h"

namespace ThirdParty::Ionic::Zlib { class CRC32; }

#define AMAZON_RUNTIME_INTERNAL_UTIL_CRC32MANAGED_HASHCORE_OFFSET UNITYSDK_OFFSET(0xD56E430)
#define AMAZON_RUNTIME_INTERNAL_UTIL_CRC32MANAGED_HASHFINAL_OFFSET UNITYSDK_OFFSET(0xD56E3C0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_CRC32MANAGED_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xD56E450)
#define AMAZON_RUNTIME_INTERNAL_UTIL_CRC32MANAGED__CTOR_OFFSET UNITYSDK_OFFSET(0xD5533B0)

namespace Amazon::Runtime::Internal::Util
{
	inline static constexpr unsigned int Crc32Managed_TypeDefinitionIndex = 40899;

	class Crc32Managed : public ::System::Security::Cryptography::HashAlgorithm
	{
	public:
		::ThirdParty::Ionic::Zlib::CRC32* _crc32; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_CRC32MANAGED__CTOR_OFFSET))(this);
		}

		::Il2CppArray<::System::Byte>* HashFinal()
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_CRC32MANAGED_HASHFINAL_OFFSET))(this);
		}

		::System::Void HashCore(::Il2CppArray<::System::Byte>* E59ACB20668AB767, ::System::Int32 E31C8D347BB6D1F9, ::System::Int32 B157AAF9456BB4B9)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_CRC32MANAGED_HASHCORE_OFFSET))(this, E59ACB20668AB767, E31C8D347BB6D1F9, B157AAF9456BB4B9);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_CRC32MANAGED_INITIALIZE_OFFSET))(this);
		}
	};
}
