#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ThirdParty/BouncyCastle/Asn1/Asn1Object.h"

namespace System { class String; }
namespace ThirdParty::BouncyCastle::Math { class BigInteger; }

#define THIRDPARTY_BOUNCYCASTLE_ASN1_DERINTEGER_GET_BYTES_OFFSET UNITYSDK_OFFSET(0xD587DE0)
#define THIRDPARTY_BOUNCYCASTLE_ASN1_DERINTEGER_GET_VALUE_OFFSET UNITYSDK_OFFSET(0xD568AF0)
#define THIRDPARTY_BOUNCYCASTLE_ASN1_DERINTEGER_TOSTRING_OFFSET UNITYSDK_OFFSET(0xD587CE0)
#define THIRDPARTY_BOUNCYCASTLE_ASN1_DERINTEGER__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD587D60)
#define THIRDPARTY_BOUNCYCASTLE_ASN1_DERINTEGER__CTOR_2_OFFSET UNITYSDK_OFFSET(0xD587DD0)
#define THIRDPARTY_BOUNCYCASTLE_ASN1_DERINTEGER__CTOR_OFFSET UNITYSDK_OFFSET(0xD587C70)

namespace ThirdParty::BouncyCastle::Asn1
{
	inline static constexpr unsigned int DerInteger_TypeDefinitionIndex = 40980;

	class DerInteger : public ::ThirdParty::BouncyCastle::Asn1::Asn1Object
	{
	public:
		::Il2CppArray<::System::Byte>* bytes; // 0x10

		::System::Void _ctor(::ThirdParty::BouncyCastle::Math::BigInteger* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::ThirdParty::BouncyCastle::Math::BigInteger*))((::PBYTE)hIl2Cpp + THIRDPARTY_BOUNCYCASTLE_ASN1_DERINTEGER__CTOR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void _ctor_1(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + THIRDPARTY_BOUNCYCASTLE_ASN1_DERINTEGER__CTOR_1_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void _ctor_2(::Il2CppArray<::System::Byte>* E3FEC88589E9A39C)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + THIRDPARTY_BOUNCYCASTLE_ASN1_DERINTEGER__CTOR_2_OFFSET))(this, E3FEC88589E9A39C);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + THIRDPARTY_BOUNCYCASTLE_ASN1_DERINTEGER_TOSTRING_OFFSET))(this);
		}

		::ThirdParty::BouncyCastle::Math::BigInteger* get_Value()
		{
			return ((::ThirdParty::BouncyCastle::Math::BigInteger*(*)(::PVOID))((::PBYTE)hIl2Cpp + THIRDPARTY_BOUNCYCASTLE_ASN1_DERINTEGER_GET_VALUE_OFFSET))(this);
		}

		::Il2CppArray<::System::Byte>* get_Bytes()
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID))((::PBYTE)hIl2Cpp + THIRDPARTY_BOUNCYCASTLE_ASN1_DERINTEGER_GET_BYTES_OFFSET))(this);
		}
	};
}
