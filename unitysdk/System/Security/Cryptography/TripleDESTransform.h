#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mono/Security/Cryptography/SymmetricTransform.h"

namespace System::Security::Cryptography { class DESTransform; }
namespace System::Security::Cryptography { class TripleDES; }

#define SYSTEM_SECURITY_CRYPTOGRAPHY_TRIPLEDESTRANSFORM_ECB_OFFSET UNITYSDK_OFFSET(0x14208560)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_TRIPLEDESTRANSFORM_GETSTRONGKEY_OFFSET UNITYSDK_OFFSET(0x142084A0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_TRIPLEDESTRANSFORM__CTOR_OFFSET UNITYSDK_OFFSET(0x14208640)

namespace System::Security::Cryptography
{
	inline static constexpr unsigned int TripleDESTransform_TypeDefinitionIndex = 42221;

	class TripleDESTransform : public ::Mono::Security::Cryptography::SymmetricTransform
	{
	public:
		::System::Security::Cryptography::DESTransform* D3; // 0x50
		::System::Security::Cryptography::DESTransform* D2; // 0x58
		::System::Security::Cryptography::DESTransform* E3; // 0x60
		::System::Security::Cryptography::DESTransform* E1; // 0x68
		::System::Security::Cryptography::DESTransform* E2; // 0x70
		::System::Security::Cryptography::DESTransform* D1; // 0x78

		::System::Void _ctor(::System::Security::Cryptography::TripleDES* F26B6A84ECC3BD25, ::System::Boolean B3AB2337F60647CC, ::Il2CppArray<::System::Byte>* A4976DFCF4542F84, ::Il2CppArray<::System::Byte>* E6B9BC0882B30D74)
		{
			return ((::System::Void(*)(::PVOID, ::System::Security::Cryptography::TripleDES*, ::System::Boolean, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_TRIPLEDESTRANSFORM__CTOR_OFFSET))(this, F26B6A84ECC3BD25, B3AB2337F60647CC, A4976DFCF4542F84, E6B9BC0882B30D74);
		}

		static ::Il2CppArray<::System::Byte>* GetStrongKey()
		{
			return ((::Il2CppArray<::System::Byte>*(*)())((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_TRIPLEDESTRANSFORM_GETSTRONGKEY_OFFSET))();
		}

		::System::Void ECB(::Il2CppArray<::System::Byte>* ED98CF975E7FF3B0, ::Il2CppArray<::System::Byte>* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_TRIPLEDESTRANSFORM_ECB_OFFSET))(this, ED98CF975E7FF3B0, F846B53F2831829D);
		}
	};
}
