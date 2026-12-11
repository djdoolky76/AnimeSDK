#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { class Type; }
namespace System::Security::Cryptography { class HashAlgorithm; }
namespace System::Security::Cryptography { class PKCS1MaskGenerationMethod; }
namespace System::Security::Cryptography { class RNGCryptoServiceProvider; }
namespace System::Security::Cryptography { class RSA; }
namespace System::Security::Cryptography { class RandomNumberGenerator; }

#define SYSTEM_SECURITY_CRYPTOGRAPHY_UTILS_CONVERTBYTEARRAYTOINT_OFFSET UNITYSDK_OFFSET(0x143B2770)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_UTILS_CONVERTINTTOBYTEARRAY_OFFSET UNITYSDK_OFFSET(0x143B2240)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_UTILS_DISCARDWHITESPACES_1_OFFSET UNITYSDK_OFFSET(0x143B2370)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_UTILS_DISCARDWHITESPACES_OFFSET UNITYSDK_OFFSET(0x143B2350)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_UTILS_DOESRSAKEYOVERRIDESLOWPATH_OFFSET UNITYSDK_OFFSET(0x143B1F40)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_UTILS_DOESRSAKEYOVERRIDE_OFFSET UNITYSDK_OFFSET(0x143B2130)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_UTILS_DWORDFROMBIGENDIAN_OFFSET UNITYSDK_OFFSET(0x143B28C0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_UTILS_DWORDFROMLITTLEENDIAN_OFFSET UNITYSDK_OFFSET(0x143B2850)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_UTILS_DWORDTOBIGENDIAN_OFFSET UNITYSDK_OFFSET(0x143B2A60)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_UTILS_DWORDTOLITTLEENDIAN_OFFSET UNITYSDK_OFFSET(0x143B2920)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_UTILS_FIXUPKEYPARITY_OFFSET UNITYSDK_OFFSET(0x143B2060)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_UTILS_GENERATERANDOM_OFFSET UNITYSDK_OFFSET(0x143997D0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_UTILS_GET_STATICRANDOMNUMBERGENERATOR_OFFSET UNITYSDK_OFFSET(0x143B2800)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_UTILS_HASALGORITHM_OFFSET UNITYSDK_OFFSET(0x143B28B0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_UTILS_QUADWORDFROMBIGENDIAN_OFFSET UNITYSDK_OFFSET(0x143B1E80)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_UTILS_QUADWORDTOBIGENDIAN_OFFSET UNITYSDK_OFFSET(0x143B2500)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_UTILS_RSAOAEPDECRYPT_OFFSET UNITYSDK_OFFSET(0x143B1FB0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_UTILS_RSAOAEPENCRYPT_OFFSET UNITYSDK_OFFSET(0x143B27B0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_UTILS__PRODUCELEGACYHMACVALUES_OFFSET UNITYSDK_OFFSET(0x143B2120)

namespace System::Security::Cryptography
{
	inline static constexpr unsigned int Utils_TypeDefinitionIndex = 43313;

	class Utils : public ::System::Object
	{
	public:
		static ::System::Security::Cryptography::RNGCryptoServiceProvider** StaticGet__rng()
		{
			return (::System::Security::Cryptography::RNGCryptoServiceProvider**)Il2CppClass::FromTypeDefinitionIndex(Utils_TypeDefinitionIndex)->GetStaticField(0x2CF00, 2);
		}

		static ::System::Void QuadWordFromBigEndian(::PVOID EFF1A49B2A0B062F, ::System::Int32 BB005DE2F98DE661, ::PVOID F4CE6AF6A840A203)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_UTILS_QUADWORDFROMBIGENDIAN_OFFSET))(EFF1A49B2A0B062F, BB005DE2F98DE661, F4CE6AF6A840A203);
		}

		static ::System::Boolean DoesRsaKeyOverrideSlowPath(::System::Type* E3528DD04464D710, ::System::String* F68944EED7D71C0F, ::Il2CppArray<::System::Type*>* AC788DAD0C74DF27)
		{
			return ((::System::Boolean(*)(::System::Type*, ::System::String*, ::Il2CppArray<::System::Type*>*))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_UTILS_DOESRSAKEYOVERRIDESLOWPATH_OFFSET))(E3528DD04464D710, F68944EED7D71C0F, AC788DAD0C74DF27);
		}

		static ::Il2CppArray<::System::Byte>* RsaOaepDecrypt(::System::Security::Cryptography::RSA* AB6CE28507C3236C, ::System::Security::Cryptography::HashAlgorithm* A558629AC86B2EC8, ::System::Security::Cryptography::PKCS1MaskGenerationMethod* E79FC09C0D5C6174, ::Il2CppArray<::System::Byte>* E3412C0B60B6923C)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::System::Security::Cryptography::RSA*, ::System::Security::Cryptography::HashAlgorithm*, ::System::Security::Cryptography::PKCS1MaskGenerationMethod*, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_UTILS_RSAOAEPDECRYPT_OFFSET))(AB6CE28507C3236C, A558629AC86B2EC8, E79FC09C0D5C6174, E3412C0B60B6923C);
		}

		static ::Il2CppArray<::System::Byte>* FixupKeyParity(::Il2CppArray<::System::Byte>* A4976DFCF4542F84)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_UTILS_FIXUPKEYPARITY_OFFSET))(A4976DFCF4542F84);
		}

		static ::System::Boolean _ProduceLegacyHmacValues()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_UTILS__PRODUCELEGACYHMACVALUES_OFFSET))();
		}

		static ::System::Boolean DoesRsaKeyOverride(::System::Security::Cryptography::RSA* EAE32F199F54BB61, ::System::String* F68944EED7D71C0F, ::Il2CppArray<::System::Type*>* AC788DAD0C74DF27)
		{
			return ((::System::Boolean(*)(::System::Security::Cryptography::RSA*, ::System::String*, ::Il2CppArray<::System::Type*>*))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_UTILS_DOESRSAKEYOVERRIDE_OFFSET))(EAE32F199F54BB61, F68944EED7D71C0F, AC788DAD0C74DF27);
		}

		static ::Il2CppArray<::System::Byte>* ConvertIntToByteArray(::System::Int32 EB5682FC420A06C0)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_UTILS_CONVERTINTTOBYTEARRAY_OFFSET))(EB5682FC420A06C0);
		}

		static ::System::String* DiscardWhiteSpaces(::System::String* BE14585661050AAB)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_UTILS_DISCARDWHITESPACES_OFFSET))(BE14585661050AAB);
		}

		static ::System::Void QuadWordToBigEndian(::Il2CppArray<::System::Byte>* F4CE6AF6A840A203, ::Il2CppArray<::System::UInt64>* EFF1A49B2A0B062F, ::System::Int32 BB005DE2F98DE661)
		{
			return ((::System::Void(*)(::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::UInt64>*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_UTILS_QUADWORDTOBIGENDIAN_OFFSET))(F4CE6AF6A840A203, EFF1A49B2A0B062F, BB005DE2F98DE661);
		}

		static ::System::Int32 ConvertByteArrayToInt(::Il2CppArray<::System::Byte>* ED98CF975E7FF3B0)
		{
			return ((::System::Int32(*)(::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_UTILS_CONVERTBYTEARRAYTOINT_OFFSET))(ED98CF975E7FF3B0);
		}

		static ::Il2CppArray<::System::Byte>* RsaOaepEncrypt(::System::Security::Cryptography::RSA* AB6CE28507C3236C, ::System::Security::Cryptography::HashAlgorithm* A558629AC86B2EC8, ::System::Security::Cryptography::PKCS1MaskGenerationMethod* E79FC09C0D5C6174, ::System::Security::Cryptography::RandomNumberGenerator* F7A81C0E520F5F8A, ::Il2CppArray<::System::Byte>* AB86B43DFE29D347)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::System::Security::Cryptography::RSA*, ::System::Security::Cryptography::HashAlgorithm*, ::System::Security::Cryptography::PKCS1MaskGenerationMethod*, ::System::Security::Cryptography::RandomNumberGenerator*, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_UTILS_RSAOAEPENCRYPT_OFFSET))(AB6CE28507C3236C, A558629AC86B2EC8, E79FC09C0D5C6174, F7A81C0E520F5F8A, AB86B43DFE29D347);
		}

		static ::Il2CppArray<::System::Byte>* GenerateRandom(::System::Int32 FF7745840AD0F297)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_UTILS_GENERATERANDOM_OFFSET))(FF7745840AD0F297);
		}

		static ::System::Void DWORDFromLittleEndian(::PVOID EFF1A49B2A0B062F, ::System::Int32 BB005DE2F98DE661, ::PVOID F4CE6AF6A840A203)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_UTILS_DWORDFROMLITTLEENDIAN_OFFSET))(EFF1A49B2A0B062F, BB005DE2F98DE661, F4CE6AF6A840A203);
		}

		static ::System::String* DiscardWhiteSpaces_1(::System::String* BE14585661050AAB, ::System::Int32 B0A38F75116AAAF9, ::System::Int32 F1078C9CB3C33715)
		{
			return ((::System::String*(*)(::System::String*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_UTILS_DISCARDWHITESPACES_1_OFFSET))(BE14585661050AAB, B0A38F75116AAAF9, F1078C9CB3C33715);
		}

		static ::System::Boolean HasAlgorithm(::System::Int32 E20EF1CCFBE79470, ::System::Int32 FE49CE2539BB868B)
		{
			return ((::System::Boolean(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_UTILS_HASALGORITHM_OFFSET))(E20EF1CCFBE79470, FE49CE2539BB868B);
		}

		static ::System::Security::Cryptography::RNGCryptoServiceProvider* get_StaticRandomNumberGenerator()
		{
			return ((::System::Security::Cryptography::RNGCryptoServiceProvider*(*)())((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_UTILS_GET_STATICRANDOMNUMBERGENERATOR_OFFSET))();
		}

		static ::System::Void DWORDFromBigEndian(::PVOID EFF1A49B2A0B062F, ::System::Int32 BB005DE2F98DE661, ::PVOID F4CE6AF6A840A203)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_UTILS_DWORDFROMBIGENDIAN_OFFSET))(EFF1A49B2A0B062F, BB005DE2F98DE661, F4CE6AF6A840A203);
		}

		static ::System::Void DWORDToLittleEndian(::Il2CppArray<::System::Byte>* F4CE6AF6A840A203, ::Il2CppArray<::System::UInt32>* EFF1A49B2A0B062F, ::System::Int32 BB005DE2F98DE661)
		{
			return ((::System::Void(*)(::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::UInt32>*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_UTILS_DWORDTOLITTLEENDIAN_OFFSET))(F4CE6AF6A840A203, EFF1A49B2A0B062F, BB005DE2F98DE661);
		}

		static ::System::Void DWORDToBigEndian(::Il2CppArray<::System::Byte>* F4CE6AF6A840A203, ::Il2CppArray<::System::UInt32>* EFF1A49B2A0B062F, ::System::Int32 BB005DE2F98DE661)
		{
			return ((::System::Void(*)(::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::UInt32>*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_UTILS_DWORDTOBIGENDIAN_OFFSET))(F4CE6AF6A840A203, EFF1A49B2A0B062F, BB005DE2F98DE661);
		}
	};
}
