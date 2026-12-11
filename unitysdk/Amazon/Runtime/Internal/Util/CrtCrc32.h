#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Security/Cryptography/HashAlgorithm.h"

#define AMAZON_RUNTIME_INTERNAL_UTIL_CRTCRC32_HASHCORE_OFFSET UNITYSDK_OFFSET(0xD5847E0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_CRTCRC32_HASHFINAL_OFFSET UNITYSDK_OFFSET(0xD5848A0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_CRTCRC32_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xD584880)
#define AMAZON_RUNTIME_INTERNAL_UTIL_CRTCRC32__CTOR_OFFSET UNITYSDK_OFFSET(0xD584890)

namespace Amazon::Runtime::Internal::Util
{
	inline static constexpr unsigned int CrtCrc32_TypeDefinitionIndex = 40954;

	class CrtCrc32 : public ::System::Security::Cryptography::HashAlgorithm
	{
	public:
		::System::UInt32 _rollingResult; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_CRTCRC32__CTOR_OFFSET))(this);
		}

		::System::Void HashCore(::Il2CppArray<::System::Byte>* E59ACB20668AB767, ::System::Int32 E31C8D347BB6D1F9, ::System::Int32 B157AAF9456BB4B9)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_CRTCRC32_HASHCORE_OFFSET))(this, E59ACB20668AB767, E31C8D347BB6D1F9, B157AAF9456BB4B9);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_CRTCRC32_INITIALIZE_OFFSET))(this);
		}

		::Il2CppArray<::System::Byte>* HashFinal()
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_CRTCRC32_HASHFINAL_OFFSET))(this);
		}
	};
}
