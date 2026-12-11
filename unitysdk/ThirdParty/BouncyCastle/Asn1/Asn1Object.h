#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ThirdParty/BouncyCastle/Asn1/Asn1Encodable.h"

namespace System::IO { class Stream; }

#define THIRDPARTY_BOUNCYCASTLE_ASN1_ASN1OBJECT_FROMBYTEARRAY_OFFSET UNITYSDK_OFFSET(0xD568050)
#define THIRDPARTY_BOUNCYCASTLE_ASN1_ASN1OBJECT_FROMSTREAM_OFFSET UNITYSDK_OFFSET(0xD5C1350)
#define THIRDPARTY_BOUNCYCASTLE_ASN1_ASN1OBJECT_TOASN1OBJECT_OFFSET UNITYSDK_OFFSET(0xD5C17A0)
#define THIRDPARTY_BOUNCYCASTLE_ASN1_ASN1OBJECT__CTOR_OFFSET UNITYSDK_OFFSET(0xD587CD0)

namespace ThirdParty::BouncyCastle::Asn1
{
	inline static constexpr unsigned int Asn1Object_TypeDefinitionIndex = 41156;

	class Asn1Object : public ::ThirdParty::BouncyCastle::Asn1::Asn1Encodable
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + THIRDPARTY_BOUNCYCASTLE_ASN1_ASN1OBJECT__CTOR_OFFSET))(this);
		}

		static ::ThirdParty::BouncyCastle::Asn1::Asn1Object* FromStream(::System::IO::Stream* E591FFCA467A43A9)
		{
			return ((::ThirdParty::BouncyCastle::Asn1::Asn1Object*(*)(::System::IO::Stream*))((::PBYTE)hIl2Cpp + THIRDPARTY_BOUNCYCASTLE_ASN1_ASN1OBJECT_FROMSTREAM_OFFSET))(E591FFCA467A43A9);
		}

		static ::ThirdParty::BouncyCastle::Asn1::Asn1Object* FromByteArray(::Il2CppArray<::System::Byte>* AB86B43DFE29D347)
		{
			return ((::ThirdParty::BouncyCastle::Asn1::Asn1Object*(*)(::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + THIRDPARTY_BOUNCYCASTLE_ASN1_ASN1OBJECT_FROMBYTEARRAY_OFFSET))(AB86B43DFE29D347);
		}

		::ThirdParty::BouncyCastle::Asn1::Asn1Object* ToAsn1Object()
		{
			return ((::ThirdParty::BouncyCastle::Asn1::Asn1Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + THIRDPARTY_BOUNCYCASTLE_ASN1_ASN1OBJECT_TOASN1OBJECT_OFFSET))(this);
		}
	};
}
