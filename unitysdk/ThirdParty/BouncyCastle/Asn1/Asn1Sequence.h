#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ThirdParty/BouncyCastle/Asn1/Asn1Object.h"

namespace System::Collections { class IEnumerator; }
namespace System::Collections { class IList; }
namespace ThirdParty::BouncyCastle::Asn1 { class Asn1Encodable; }

#define THIRDPARTY_BOUNCYCASTLE_ASN1_ASN1SEQUENCE_ADDOBJECT_OFFSET UNITYSDK_OFFSET(0xD5DDF00)
#define THIRDPARTY_BOUNCYCASTLE_ASN1_ASN1SEQUENCE_GETCURRENT_OFFSET UNITYSDK_OFFSET(0xD5DDFF0)
#define THIRDPARTY_BOUNCYCASTLE_ASN1_ASN1SEQUENCE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xD5DDE80)
#define THIRDPARTY_BOUNCYCASTLE_ASN1_ASN1SEQUENCE_GETOBJECTAT_OFFSET UNITYSDK_OFFSET(0xD5DDFD0)
#define THIRDPARTY_BOUNCYCASTLE_ASN1_ASN1SEQUENCE_GETOBJECTS_OFFSET UNITYSDK_OFFSET(0xD5DDF90)
#define THIRDPARTY_BOUNCYCASTLE_ASN1_ASN1SEQUENCE_GET_COUNT_OFFSET UNITYSDK_OFFSET(0xD5DDD20)
#define THIRDPARTY_BOUNCYCASTLE_ASN1_ASN1SEQUENCE_GET_ITEM_OFFSET UNITYSDK_OFFSET(0xD5DDDA0)
#define THIRDPARTY_BOUNCYCASTLE_ASN1_ASN1SEQUENCE_GET_SIZE_OFFSET UNITYSDK_OFFSET(0xD5DDFB0)
#define THIRDPARTY_BOUNCYCASTLE_ASN1_ASN1SEQUENCE__CTOR_OFFSET UNITYSDK_OFFSET(0xD5DE0C0)

namespace ThirdParty::BouncyCastle::Asn1
{
	inline static constexpr unsigned int Asn1Sequence_TypeDefinitionIndex = 41223;

	class Asn1Sequence : public ::ThirdParty::BouncyCastle::Asn1::Asn1Object
	{
	public:
		::System::Collections::IList* seq; // 0x10

		::System::Void _ctor(::System::Int32 FA172B34FBD2D791)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + THIRDPARTY_BOUNCYCASTLE_ASN1_ASN1SEQUENCE__CTOR_OFFSET))(this, FA172B34FBD2D791);
		}

		::System::Int32 get_Count()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + THIRDPARTY_BOUNCYCASTLE_ASN1_ASN1SEQUENCE_GET_COUNT_OFFSET))(this);
		}

		::ThirdParty::BouncyCastle::Asn1::Asn1Encodable* get_Item(::System::Int32 A49D34EC4D431153)
		{
			return ((::ThirdParty::BouncyCastle::Asn1::Asn1Encodable*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + THIRDPARTY_BOUNCYCASTLE_ASN1_ASN1SEQUENCE_GET_ITEM_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Collections::IEnumerator* GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + THIRDPARTY_BOUNCYCASTLE_ASN1_ASN1SEQUENCE_GETENUMERATOR_OFFSET))(this);
		}

		::System::Void AddObject(::ThirdParty::BouncyCastle::Asn1::Asn1Encodable* E6305A864FEE47A4)
		{
			return ((::System::Void(*)(::PVOID, ::ThirdParty::BouncyCastle::Asn1::Asn1Encodable*))((::PBYTE)hIl2Cpp + THIRDPARTY_BOUNCYCASTLE_ASN1_ASN1SEQUENCE_ADDOBJECT_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Collections::IEnumerator* GetObjects()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + THIRDPARTY_BOUNCYCASTLE_ASN1_ASN1SEQUENCE_GETOBJECTS_OFFSET))(this);
		}

		::System::Int32 get_Size()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + THIRDPARTY_BOUNCYCASTLE_ASN1_ASN1SEQUENCE_GET_SIZE_OFFSET))(this);
		}

		::ThirdParty::BouncyCastle::Asn1::Asn1Encodable* GetObjectAt(::System::Int32 A49D34EC4D431153)
		{
			return ((::ThirdParty::BouncyCastle::Asn1::Asn1Encodable*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + THIRDPARTY_BOUNCYCASTLE_ASN1_ASN1SEQUENCE_GETOBJECTAT_OFFSET))(this, A49D34EC4D431153);
		}

		::ThirdParty::BouncyCastle::Asn1::Asn1Encodable* GetCurrent(::System::Collections::IEnumerator* E0AE31CDB5AC59D6)
		{
			return ((::ThirdParty::BouncyCastle::Asn1::Asn1Encodable*(*)(::PVOID, ::System::Collections::IEnumerator*))((::PBYTE)hIl2Cpp + THIRDPARTY_BOUNCYCASTLE_ASN1_ASN1SEQUENCE_GETCURRENT_OFFSET))(this, E0AE31CDB5AC59D6);
		}
	};
}
