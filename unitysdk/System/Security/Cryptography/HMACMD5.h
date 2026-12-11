#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Security/Cryptography/HMAC.h"

#define SYSTEM_SECURITY_CRYPTOGRAPHY_HMACMD5__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14399650)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_HMACMD5__CTOR_OFFSET UNITYSDK_OFFSET(0x14399490)

namespace System::Security::Cryptography
{
	inline static constexpr unsigned int HMACMD5_TypeDefinitionIndex = 43257;

	class HMACMD5 : public ::System::Security::Cryptography::HMAC
	{
	public:
		::System::Void _ctor(::Il2CppArray<::System::Byte>* A4976DFCF4542F84)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_HMACMD5__CTOR_OFFSET))(this, A4976DFCF4542F84);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_HMACMD5__CTOR_1_OFFSET))(this);
		}
	};
}
