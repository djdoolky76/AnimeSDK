#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ThirdParty/BouncyCastle/Asn1/Utilities/FilterStream.h"

namespace System::IO { class Stream; }
namespace ThirdParty::BouncyCastle::Asn1 { class Asn1EncodableVector; }
namespace ThirdParty::BouncyCastle::Asn1 { class Asn1Object; }
namespace ThirdParty::BouncyCastle::Asn1 { class DerSequence; }

#define THIRDPARTY_BOUNCYCASTLE_ASN1_ASN1INPUTSTREAM_BUILDDERENCODABLEVECTOR_OFFSET UNITYSDK_OFFSET(0xD5C1E50)
#define THIRDPARTY_BOUNCYCASTLE_ASN1_ASN1INPUTSTREAM_BUILDENCODABLEVECTOR_OFFSET UNITYSDK_OFFSET(0xD5C1F20)
#define THIRDPARTY_BOUNCYCASTLE_ASN1_ASN1INPUTSTREAM_BUILDOBJECT_OFFSET UNITYSDK_OFFSET(0xD5C1DC0)
#define THIRDPARTY_BOUNCYCASTLE_ASN1_ASN1INPUTSTREAM_CREATEDERSEQUENCE_OFFSET UNITYSDK_OFFSET(0xD5C2060)
#define THIRDPARTY_BOUNCYCASTLE_ASN1_ASN1INPUTSTREAM_CREATEPRIMITIVEDEROBJECT_OFFSET UNITYSDK_OFFSET(0xD5C20D0)
#define THIRDPARTY_BOUNCYCASTLE_ASN1_ASN1INPUTSTREAM_FINDLIMIT_OFFSET UNITYSDK_OFFSET(0xD5C2150)
#define THIRDPARTY_BOUNCYCASTLE_ASN1_ASN1INPUTSTREAM_READLENGTH_OFFSET UNITYSDK_OFFSET(0xD5C1BE0)
#define THIRDPARTY_BOUNCYCASTLE_ASN1_ASN1INPUTSTREAM_READOBJECT_OFFSET UNITYSDK_OFFSET(0xD5C1560)
#define THIRDPARTY_BOUNCYCASTLE_ASN1_ASN1INPUTSTREAM_READTAGNUMBER_OFFSET UNITYSDK_OFFSET(0xD5C1AD0)
#define THIRDPARTY_BOUNCYCASTLE_ASN1_ASN1INPUTSTREAM__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD5C14D0)
#define THIRDPARTY_BOUNCYCASTLE_ASN1_ASN1INPUTSTREAM__CTOR_2_OFFSET UNITYSDK_OFFSET(0xD5C1A90)
#define THIRDPARTY_BOUNCYCASTLE_ASN1_ASN1INPUTSTREAM__CTOR_OFFSET UNITYSDK_OFFSET(0xD5C1740)

namespace ThirdParty::BouncyCastle::Asn1
{
	inline static constexpr unsigned int Asn1InputStream_TypeDefinitionIndex = 41158;

	class Asn1InputStream : public ::ThirdParty::BouncyCastle::Asn1::Utilities::FilterStream
	{
	public:
		// static const ::System::Int32 Constructed = 0x20; // 0x0
		// static const ::System::Int32 Integer = 0x2; // 0x0
		::System::Int32 limit; // 0x30

		::System::Void _ctor(::Il2CppArray<::System::Byte>* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + THIRDPARTY_BOUNCYCASTLE_ASN1_ASN1INPUTSTREAM__CTOR_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void _ctor_1(::System::IO::Stream* B911827E5259EC02)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::Stream*))((::PBYTE)hIl2Cpp + THIRDPARTY_BOUNCYCASTLE_ASN1_ASN1INPUTSTREAM__CTOR_1_OFFSET))(this, B911827E5259EC02);
		}

		::System::Void _ctor_2(::System::IO::Stream* B911827E5259EC02, ::System::Int32 B78658AAF80688FD)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::Stream*, ::System::Int32))((::PBYTE)hIl2Cpp + THIRDPARTY_BOUNCYCASTLE_ASN1_ASN1INPUTSTREAM__CTOR_2_OFFSET))(this, B911827E5259EC02, B78658AAF80688FD);
		}

		::ThirdParty::BouncyCastle::Asn1::Asn1Object* ReadObject()
		{
			return ((::ThirdParty::BouncyCastle::Asn1::Asn1Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + THIRDPARTY_BOUNCYCASTLE_ASN1_ASN1INPUTSTREAM_READOBJECT_OFFSET))(this);
		}

		::ThirdParty::BouncyCastle::Asn1::Asn1EncodableVector* BuildDerEncodableVector(::System::IO::Stream* F88EBFC5207F4206)
		{
			return ((::ThirdParty::BouncyCastle::Asn1::Asn1EncodableVector*(*)(::PVOID, ::System::IO::Stream*))((::PBYTE)hIl2Cpp + THIRDPARTY_BOUNCYCASTLE_ASN1_ASN1INPUTSTREAM_BUILDDERENCODABLEVECTOR_OFFSET))(this, F88EBFC5207F4206);
		}

		::ThirdParty::BouncyCastle::Asn1::DerSequence* CreateDerSequence(::System::IO::Stream* F88EBFC5207F4206)
		{
			return ((::ThirdParty::BouncyCastle::Asn1::DerSequence*(*)(::PVOID, ::System::IO::Stream*))((::PBYTE)hIl2Cpp + THIRDPARTY_BOUNCYCASTLE_ASN1_ASN1INPUTSTREAM_CREATEDERSEQUENCE_OFFSET))(this, F88EBFC5207F4206);
		}

		static ::System::Int32 ReadTagNumber(::System::IO::Stream* F26414C46C419C55, ::System::Int32 AF861BD530DB4C30)
		{
			return ((::System::Int32(*)(::System::IO::Stream*, ::System::Int32))((::PBYTE)hIl2Cpp + THIRDPARTY_BOUNCYCASTLE_ASN1_ASN1INPUTSTREAM_READTAGNUMBER_OFFSET))(F26414C46C419C55, AF861BD530DB4C30);
		}

		::ThirdParty::BouncyCastle::Asn1::Asn1Object* BuildObject(::System::Int32 AF861BD530DB4C30, ::System::Int32 B7DF02EB165E66F6, ::System::Int32 A766843D968F3F74)
		{
			return ((::ThirdParty::BouncyCastle::Asn1::Asn1Object*(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + THIRDPARTY_BOUNCYCASTLE_ASN1_ASN1INPUTSTREAM_BUILDOBJECT_OFFSET))(this, AF861BD530DB4C30, B7DF02EB165E66F6, A766843D968F3F74);
		}

		static ::System::Int32 ReadLength(::System::IO::Stream* F26414C46C419C55, ::System::Int32 B78658AAF80688FD)
		{
			return ((::System::Int32(*)(::System::IO::Stream*, ::System::Int32))((::PBYTE)hIl2Cpp + THIRDPARTY_BOUNCYCASTLE_ASN1_ASN1INPUTSTREAM_READLENGTH_OFFSET))(F26414C46C419C55, B78658AAF80688FD);
		}

		::ThirdParty::BouncyCastle::Asn1::Asn1EncodableVector* BuildEncodableVector()
		{
			return ((::ThirdParty::BouncyCastle::Asn1::Asn1EncodableVector*(*)(::PVOID))((::PBYTE)hIl2Cpp + THIRDPARTY_BOUNCYCASTLE_ASN1_ASN1INPUTSTREAM_BUILDENCODABLEVECTOR_OFFSET))(this);
		}

		static ::ThirdParty::BouncyCastle::Asn1::Asn1Object* CreatePrimitiveDerObject(::System::Int32 B7DF02EB165E66F6, ::Il2CppArray<::System::Byte>* E3FEC88589E9A39C)
		{
			return ((::ThirdParty::BouncyCastle::Asn1::Asn1Object*(*)(::System::Int32, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + THIRDPARTY_BOUNCYCASTLE_ASN1_ASN1INPUTSTREAM_CREATEPRIMITIVEDEROBJECT_OFFSET))(B7DF02EB165E66F6, E3FEC88589E9A39C);
		}

		static ::System::Int32 FindLimit(::System::IO::Stream* ED98CF975E7FF3B0)
		{
			return ((::System::Int32(*)(::System::IO::Stream*))((::PBYTE)hIl2Cpp + THIRDPARTY_BOUNCYCASTLE_ASN1_ASN1INPUTSTREAM_FINDLIMIT_OFFSET))(ED98CF975E7FF3B0);
		}
	};
}
