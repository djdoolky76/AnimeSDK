#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mono/Security/Cryptography/SymmetricTransform.h"

namespace System::Security::Cryptography { class Aes; }

#define SYSTEM_SECURITY_CRYPTOGRAPHY_AESTRANSFORM_DECRYPT128_OFFSET UNITYSDK_OFFSET(0x14597240)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_AESTRANSFORM_ECB_OFFSET UNITYSDK_OFFSET(0x14597220)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_AESTRANSFORM_ENCRYPT128_OFFSET UNITYSDK_OFFSET(0x14593BB0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_AESTRANSFORM_SUBBYTE_OFFSET UNITYSDK_OFFSET(0x14597170)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_AESTRANSFORM__CCTOR_OFFSET UNITYSDK_OFFSET(0x1459A650)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_AESTRANSFORM__CTOR_OFFSET UNITYSDK_OFFSET(0x14562FF0)

namespace System::Security::Cryptography
{
	inline static constexpr unsigned int AesTransform_TypeDefinitionIndex = 54975;

	class AesTransform : public ::Mono::Security::Cryptography::SymmetricTransform
	{
	public:
		static ::Il2CppArray<::System::UInt32>** StaticGet_iT0()
		{
			return (::Il2CppArray<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(AesTransform_TypeDefinitionIndex)->GetStaticField(0x25AC0, 2);
		}
		static ::Il2CppArray<::System::UInt32>** StaticGet_T1()
		{
			return (::Il2CppArray<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(AesTransform_TypeDefinitionIndex)->GetStaticField(0x25AC8, 2);
		}
		static ::Il2CppArray<::System::UInt32>** StaticGet_iT3()
		{
			return (::Il2CppArray<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(AesTransform_TypeDefinitionIndex)->GetStaticField(0x25AD0, 2);
		}
		static ::Il2CppArray<::System::Byte>** StaticGet_iSBox()
		{
			return (::Il2CppArray<::System::Byte>**)Il2CppClass::FromTypeDefinitionIndex(AesTransform_TypeDefinitionIndex)->GetStaticField(0x25AD8, 2);
		}
		static ::Il2CppArray<::System::UInt32>** StaticGet_T0()
		{
			return (::Il2CppArray<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(AesTransform_TypeDefinitionIndex)->GetStaticField(0x25AE0, 2);
		}
		static ::Il2CppArray<::System::UInt32>** StaticGet_Rcon()
		{
			return (::Il2CppArray<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(AesTransform_TypeDefinitionIndex)->GetStaticField(0x25AE8, 2);
		}
		static ::Il2CppArray<::System::Byte>** StaticGet_SBox()
		{
			return (::Il2CppArray<::System::Byte>**)Il2CppClass::FromTypeDefinitionIndex(AesTransform_TypeDefinitionIndex)->GetStaticField(0x25AF0, 2);
		}
		static ::Il2CppArray<::System::UInt32>** StaticGet_iT2()
		{
			return (::Il2CppArray<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(AesTransform_TypeDefinitionIndex)->GetStaticField(0x25AF8, 2);
		}
		static ::Il2CppArray<::System::UInt32>** StaticGet_T2()
		{
			return (::Il2CppArray<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(AesTransform_TypeDefinitionIndex)->GetStaticField(0x25B00, 2);
		}
		static ::Il2CppArray<::System::UInt32>** StaticGet_T3()
		{
			return (::Il2CppArray<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(AesTransform_TypeDefinitionIndex)->GetStaticField(0x25B08, 2);
		}
		static ::Il2CppArray<::System::UInt32>** StaticGet_iT1()
		{
			return (::Il2CppArray<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(AesTransform_TypeDefinitionIndex)->GetStaticField(0x25B10, 2);
		}
		::Il2CppArray<::System::UInt32>* expandedKey; // 0x50
		::System::Int32 Nk; // 0x58
		::System::Int32 Nr; // 0x5C

		::System::Void _ctor(::System::Security::Cryptography::Aes* F26B6A84ECC3BD25, ::System::Boolean B3AB2337F60647CC, ::Il2CppArray<::System::Byte>* A4976DFCF4542F84, ::Il2CppArray<::System::Byte>* E6B9BC0882B30D74)
		{
			return ((::System::Void(*)(::PVOID, ::System::Security::Cryptography::Aes*, ::System::Boolean, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_AESTRANSFORM__CTOR_OFFSET))(this, F26B6A84ECC3BD25, B3AB2337F60647CC, A4976DFCF4542F84, E6B9BC0882B30D74);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_AESTRANSFORM__CCTOR_OFFSET))();
		}

		::System::Void Encrypt128(::Il2CppArray<::System::Byte>* F9C4701CA760E6B0, ::Il2CppArray<::System::Byte>* A2F1BD8C71A367F7, ::Il2CppArray<::System::UInt32>* E36C6C0DF25045A2)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::UInt32>*))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_AESTRANSFORM_ENCRYPT128_OFFSET))(this, F9C4701CA760E6B0, A2F1BD8C71A367F7, E36C6C0DF25045A2);
		}

		::System::UInt32 SubByte(::System::UInt32 BF834F5665C88EA2)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_AESTRANSFORM_SUBBYTE_OFFSET))(this, BF834F5665C88EA2);
		}

		::System::Void ECB(::Il2CppArray<::System::Byte>* ED98CF975E7FF3B0, ::Il2CppArray<::System::Byte>* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_AESTRANSFORM_ECB_OFFSET))(this, ED98CF975E7FF3B0, F846B53F2831829D);
		}

		::System::Void Decrypt128(::Il2CppArray<::System::Byte>* F9C4701CA760E6B0, ::Il2CppArray<::System::Byte>* A2F1BD8C71A367F7, ::Il2CppArray<::System::UInt32>* E36C6C0DF25045A2)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::UInt32>*))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_AESTRANSFORM_DECRYPT128_OFFSET))(this, F9C4701CA760E6B0, A2F1BD8C71A367F7, E36C6C0DF25045A2);
		}
	};
}
