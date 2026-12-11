#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Security/Cryptography/HashAlgorithm.h"

#define AMAZON_RUNTIME_INTERNAL_UTIL_CRTCRC64NVME_HASHCORE_OFFSET UNITYSDK_OFFSET(0xD544C80)
#define AMAZON_RUNTIME_INTERNAL_UTIL_CRTCRC64NVME_HASHFINAL_OFFSET UNITYSDK_OFFSET(0xD544DF0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_CRTCRC64NVME_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xD544C70)
#define AMAZON_RUNTIME_INTERNAL_UTIL_CRTCRC64NVME__CTOR_OFFSET UNITYSDK_OFFSET(0xD544E50)

namespace Amazon::Runtime::Internal::Util
{
	inline static constexpr unsigned int CrtCrc64NVME_TypeDefinitionIndex = 40790;

	class CrtCrc64NVME : public ::System::Security::Cryptography::HashAlgorithm
	{
	public:
		::System::UInt64 _rollingResult; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_CRTCRC64NVME__CTOR_OFFSET))(this);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_CRTCRC64NVME_INITIALIZE_OFFSET))(this);
		}

		::System::Void HashCore(::Il2CppArray<::System::Byte>* E59ACB20668AB767, ::System::Int32 E31C8D347BB6D1F9, ::System::Int32 B157AAF9456BB4B9)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_CRTCRC64NVME_HASHCORE_OFFSET))(this, E59ACB20668AB767, E31C8D347BB6D1F9, B157AAF9456BB4B9);
		}

		::Il2CppArray<::System::Byte>* HashFinal()
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_CRTCRC64NVME_HASHFINAL_OFFSET))(this);
		}
	};
}
