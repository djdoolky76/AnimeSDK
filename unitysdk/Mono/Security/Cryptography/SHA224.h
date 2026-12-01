#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Security/Cryptography/HashAlgorithm.h"

namespace System { class String; }

#define MONO_SECURITY_CRYPTOGRAPHY_SHA224_CREATE_1_OFFSET UNITYSDK_OFFSET(0x209D0F90)
#define MONO_SECURITY_CRYPTOGRAPHY_SHA224_CREATE_OFFSET UNITYSDK_OFFSET(0x209D0E60)
#define MONO_SECURITY_CRYPTOGRAPHY_SHA224__CTOR_OFFSET UNITYSDK_OFFSET(0x209D0E50)

namespace Mono::Security::Cryptography
{
	inline static constexpr unsigned int SHA224_TypeDefinitionIndex = 2469;

	class SHA224 : public ::System::Security::Cryptography::HashAlgorithm
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_SECURITY_CRYPTOGRAPHY_SHA224__CTOR_OFFSET))(this);
		}

		static ::Mono::Security::Cryptography::SHA224* Create()
		{
			return ((::Mono::Security::Cryptography::SHA224*(*)())((::PBYTE)hIl2Cpp + MONO_SECURITY_CRYPTOGRAPHY_SHA224_CREATE_OFFSET))();
		}

		static ::Mono::Security::Cryptography::SHA224* Create_1(::System::String* hashName)
		{
			return ((::Mono::Security::Cryptography::SHA224*(*)(::System::String*))((::PBYTE)hIl2Cpp + MONO_SECURITY_CRYPTOGRAPHY_SHA224_CREATE_1_OFFSET))(hashName);
		}
	};
}
