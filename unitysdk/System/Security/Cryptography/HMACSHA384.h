#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Security/Cryptography/HMAC.h"

#define SYSTEM_SECURITY_CRYPTOGRAPHY_HMACSHA384_GET_BLOCKSIZE_OFFSET UNITYSDK_OFFSET(0x14370300)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_HMACSHA384__CTOR_1_OFFSET UNITYSDK_OFFSET(0x143701C0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_HMACSHA384__CTOR_OFFSET UNITYSDK_OFFSET(0x14349790)

namespace System::Security::Cryptography
{
	inline static constexpr unsigned int HMACSHA384_TypeDefinitionIndex = 43167;

	class HMACSHA384 : public ::System::Security::Cryptography::HMAC
	{
	public:
		::System::Boolean m_useLegacyBlockSize; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_HMACSHA384__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Il2CppArray<::System::Byte>* A4976DFCF4542F84)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_HMACSHA384__CTOR_1_OFFSET))(this, A4976DFCF4542F84);
		}

		::System::Int32 get_BlockSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_HMACSHA384_GET_BLOCKSIZE_OFFSET))(this);
		}
	};
}
