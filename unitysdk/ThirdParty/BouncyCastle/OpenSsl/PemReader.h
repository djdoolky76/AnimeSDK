#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ThirdParty/BouncyCastle/Utilities/IO/Pem/PemReader.h"
#include "unitysdk/System/Security/Cryptography/RSAParameters.h"

namespace System::IO { class TextReader; }
namespace ThirdParty::BouncyCastle::Asn1 { class Asn1Sequence; }

#define THIRDPARTY_BOUNCYCASTLE_OPENSSL_PEMREADER_CONVERTSEQUENCETORSAPARAMETERS_OFFSET UNITYSDK_OFFSET(0xD5681A0)
#define THIRDPARTY_BOUNCYCASTLE_OPENSSL_PEMREADER_FIXALIGNMENT_OFFSET UNITYSDK_OFFSET(0xD567D00)
#define THIRDPARTY_BOUNCYCASTLE_OPENSSL_PEMREADER_GETALIGNMENTVALUE_OFFSET UNITYSDK_OFFSET(0xD568B50)
#define THIRDPARTY_BOUNCYCASTLE_OPENSSL_PEMREADER_READPRIVATEKEY_OFFSET UNITYSDK_OFFSET(0xD567D60)
#define THIRDPARTY_BOUNCYCASTLE_OPENSSL_PEMREADER__CTOR_OFFSET UNITYSDK_OFFSET(0xD567C60)

namespace ThirdParty::BouncyCastle::OpenSsl
{
	inline static constexpr unsigned int PemReader_TypeDefinitionIndex = 40866;

	class PemReader : public ::ThirdParty::BouncyCastle::Utilities::IO::Pem::PemReader
	{
	public:
		::System::Void _ctor(::System::IO::TextReader* E7463CBF5EA2F720)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::TextReader*))((::PBYTE)hIl2Cpp + THIRDPARTY_BOUNCYCASTLE_OPENSSL_PEMREADER__CTOR_OFFSET))(this, E7463CBF5EA2F720);
		}

		static ::Il2CppArray<::System::Byte>* FixAlignment(::Il2CppArray<::System::Byte>* FA03CCFD4E25E80A, ::System::Int32 E2064D9C78BDBE44)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + THIRDPARTY_BOUNCYCASTLE_OPENSSL_PEMREADER_FIXALIGNMENT_OFFSET))(FA03CCFD4E25E80A, E2064D9C78BDBE44);
		}

		::System::Security::Cryptography::RSAParameters ReadPrivatekey()
		{
			return ((::System::Security::Cryptography::RSAParameters(*)(::PVOID))((::PBYTE)hIl2Cpp + THIRDPARTY_BOUNCYCASTLE_OPENSSL_PEMREADER_READPRIVATEKEY_OFFSET))(this);
		}

		::System::Security::Cryptography::RSAParameters convertSequenceToRSAParameters(::ThirdParty::BouncyCastle::Asn1::Asn1Sequence* F60F1C74D84CFDD6)
		{
			return ((::System::Security::Cryptography::RSAParameters(*)(::PVOID, ::ThirdParty::BouncyCastle::Asn1::Asn1Sequence*))((::PBYTE)hIl2Cpp + THIRDPARTY_BOUNCYCASTLE_OPENSSL_PEMREADER_CONVERTSEQUENCETORSAPARAMETERS_OFFSET))(this, F60F1C74D84CFDD6);
		}

		::System::Int32 GetAlignmentValue(::Il2CppArray<::System::Byte>* BA9FDC833F1475DD)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + THIRDPARTY_BOUNCYCASTLE_OPENSSL_PEMREADER_GETALIGNMENTVALUE_OFFSET))(this, BA9FDC833F1475DD);
		}
	};
}
