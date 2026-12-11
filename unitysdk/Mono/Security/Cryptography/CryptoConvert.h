#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Security/Cryptography/RSAParameters.h"

namespace System::Security::Cryptography { class RSA; }

#define MONO_SECURITY_CRYPTOGRAPHY_CRYPTOCONVERT_FROMCAPIKEYBLOB_1_OFFSET UNITYSDK_OFFSET(0x14269200)
#define MONO_SECURITY_CRYPTOGRAPHY_CRYPTOCONVERT_FROMCAPIKEYBLOB_OFFSET UNITYSDK_OFFSET(0x1425FF60)
#define MONO_SECURITY_CRYPTOGRAPHY_CRYPTOCONVERT_FROMCAPIPRIVATEKEYBLOB_OFFSET UNITYSDK_OFFSET(0x14269170)
#define MONO_SECURITY_CRYPTOGRAPHY_CRYPTOCONVERT_FROMCAPIPUBLICKEYBLOB_OFFSET UNITYSDK_OFFSET(0x14267CA0)
#define MONO_SECURITY_CRYPTOGRAPHY_CRYPTOCONVERT_GETPARAMETERSFROMCAPIPRIVATEKEYBLOB_OFFSET UNITYSDK_OFFSET(0x14268580)
#define MONO_SECURITY_CRYPTOGRAPHY_CRYPTOCONVERT_GETPARAMETERSFROMCAPIPUBLICKEYBLOB_OFFSET UNITYSDK_OFFSET(0x14267E20)
#define MONO_SECURITY_CRYPTOGRAPHY_CRYPTOCONVERT_TOINT32LE_OFFSET UNITYSDK_OFFSET(0x142684D0)
#define MONO_SECURITY_CRYPTOGRAPHY_CRYPTOCONVERT_TOUINT32LE_OFFSET UNITYSDK_OFFSET(0x14268420)
#define MONO_SECURITY_CRYPTOGRAPHY_CRYPTOCONVERT_TRIM_OFFSET UNITYSDK_OFFSET(0x142690C0)

namespace Mono::Security::Cryptography
{
	inline static constexpr unsigned int CryptoConvert_TypeDefinitionIndex = 42537;

	class CryptoConvert : public ::System::Object
	{
	public:
		static ::System::Security::Cryptography::RSA* FromCapiPublicKeyBlob(::Il2CppArray<::System::Byte>* B3DA343537A930F5, ::System::Int32 A9B543FB0CE9D405)
		{
			return ((::System::Security::Cryptography::RSA*(*)(::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + MONO_SECURITY_CRYPTOGRAPHY_CRYPTOCONVERT_FROMCAPIPUBLICKEYBLOB_OFFSET))(B3DA343537A930F5, A9B543FB0CE9D405);
		}

		static ::System::Security::Cryptography::RSAParameters GetParametersFromCapiPublicKeyBlob(::Il2CppArray<::System::Byte>* B3DA343537A930F5, ::System::Int32 A9B543FB0CE9D405)
		{
			return ((::System::Security::Cryptography::RSAParameters(*)(::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + MONO_SECURITY_CRYPTOGRAPHY_CRYPTOCONVERT_GETPARAMETERSFROMCAPIPUBLICKEYBLOB_OFFSET))(B3DA343537A930F5, A9B543FB0CE9D405);
		}

		static ::System::Security::Cryptography::RSAParameters GetParametersFromCapiPrivateKeyBlob(::Il2CppArray<::System::Byte>* B3DA343537A930F5, ::System::Int32 A9B543FB0CE9D405)
		{
			return ((::System::Security::Cryptography::RSAParameters(*)(::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + MONO_SECURITY_CRYPTOGRAPHY_CRYPTOCONVERT_GETPARAMETERSFROMCAPIPRIVATEKEYBLOB_OFFSET))(B3DA343537A930F5, A9B543FB0CE9D405);
		}

		static ::System::Security::Cryptography::RSA* FromCapiPrivateKeyBlob(::Il2CppArray<::System::Byte>* B3DA343537A930F5, ::System::Int32 A9B543FB0CE9D405)
		{
			return ((::System::Security::Cryptography::RSA*(*)(::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + MONO_SECURITY_CRYPTOGRAPHY_CRYPTOCONVERT_FROMCAPIPRIVATEKEYBLOB_OFFSET))(B3DA343537A930F5, A9B543FB0CE9D405);
		}

		static ::System::Security::Cryptography::RSA* FromCapiKeyBlob(::Il2CppArray<::System::Byte>* B3DA343537A930F5)
		{
			return ((::System::Security::Cryptography::RSA*(*)(::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MONO_SECURITY_CRYPTOGRAPHY_CRYPTOCONVERT_FROMCAPIKEYBLOB_OFFSET))(B3DA343537A930F5);
		}

		static ::Il2CppArray<::System::Byte>* Trim(::Il2CppArray<::System::Byte>* E59ACB20668AB767)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MONO_SECURITY_CRYPTOGRAPHY_CRYPTOCONVERT_TRIM_OFFSET))(E59ACB20668AB767);
		}

		static ::System::UInt32 ToUInt32LE(::Il2CppArray<::System::Byte>* E3FEC88589E9A39C, ::System::Int32 A9B543FB0CE9D405)
		{
			return ((::System::UInt32(*)(::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + MONO_SECURITY_CRYPTOGRAPHY_CRYPTOCONVERT_TOUINT32LE_OFFSET))(E3FEC88589E9A39C, A9B543FB0CE9D405);
		}

		static ::System::Security::Cryptography::RSA* FromCapiKeyBlob_1(::Il2CppArray<::System::Byte>* B3DA343537A930F5, ::System::Int32 A9B543FB0CE9D405)
		{
			return ((::System::Security::Cryptography::RSA*(*)(::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + MONO_SECURITY_CRYPTOGRAPHY_CRYPTOCONVERT_FROMCAPIKEYBLOB_1_OFFSET))(B3DA343537A930F5, A9B543FB0CE9D405);
		}

		static ::System::Int32 ToInt32LE(::Il2CppArray<::System::Byte>* E3FEC88589E9A39C, ::System::Int32 A9B543FB0CE9D405)
		{
			return ((::System::Int32(*)(::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + MONO_SECURITY_CRYPTOGRAPHY_CRYPTOCONVERT_TOINT32LE_OFFSET))(E3FEC88589E9A39C, A9B543FB0CE9D405);
		}
	};
}
