#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Security/Cryptography/HashAlgorithm.h"

#define MONO_SECURITY_CRYPTOGRAPHY_MD4_3B77F9C1512664BE_CREATE_OFFSET UNITYSDK_OFFSET(0x1410C6E0)
#define MONO_SECURITY_CRYPTOGRAPHY_MD4_3B77F9C1512664BE__CTOR_OFFSET UNITYSDK_OFFSET(0x14106310)

namespace Mono::Security::Cryptography
{
	inline static constexpr unsigned int MD4_3B77F9C1512664BE_TypeDefinitionIndex = 58992;

	class MD4_3B77F9C1512664BE : public ::System::Security::Cryptography::HashAlgorithm
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_SECURITY_CRYPTOGRAPHY_MD4_3B77F9C1512664BE__CTOR_OFFSET))(this);
		}

		static ::Mono::Security::Cryptography::MD4_3B77F9C1512664BE* Create()
		{
			return ((::Mono::Security::Cryptography::MD4_3B77F9C1512664BE*(*)())((::PBYTE)hIl2Cpp + MONO_SECURITY_CRYPTOGRAPHY_MD4_3B77F9C1512664BE_CREATE_OFFSET))();
		}
	};
}
