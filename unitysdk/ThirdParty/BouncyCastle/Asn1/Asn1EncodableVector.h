#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections { class IEnumerable; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections { class IList; }
namespace ThirdParty::BouncyCastle::Asn1 { class Asn1Encodable; }

#define THIRDPARTY_BOUNCYCASTLE_ASN1_ASN1ENCODABLEVECTOR_ADDOPTIONAL_OFFSET UNITYSDK_OFFSET(0xD660560)
#define THIRDPARTY_BOUNCYCASTLE_ASN1_ASN1ENCODABLEVECTOR_ADD_OFFSET UNITYSDK_OFFSET(0xD6607D0)
#define THIRDPARTY_BOUNCYCASTLE_ASN1_ASN1ENCODABLEVECTOR_FROMENUMERABLE_OFFSET UNITYSDK_OFFSET(0xD6608B0)
#define THIRDPARTY_BOUNCYCASTLE_ASN1_ASN1ENCODABLEVECTOR_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xD659C40)
#define THIRDPARTY_BOUNCYCASTLE_ASN1_ASN1ENCODABLEVECTOR_GET_COUNT_OFFSET UNITYSDK_OFFSET(0xD659BC0)
#define THIRDPARTY_BOUNCYCASTLE_ASN1_ASN1ENCODABLEVECTOR_GET_ITEM_OFFSET UNITYSDK_OFFSET(0xD660650)
#define THIRDPARTY_BOUNCYCASTLE_ASN1_ASN1ENCODABLEVECTOR_GET_OFFSET UNITYSDK_OFFSET(0xD660640)
#define THIRDPARTY_BOUNCYCASTLE_ASN1_ASN1ENCODABLEVECTOR_GET_SIZE_OFFSET UNITYSDK_OFFSET(0xD660D40)
#define THIRDPARTY_BOUNCYCASTLE_ASN1_ASN1ENCODABLEVECTOR__CTOR_OFFSET UNITYSDK_OFFSET(0xD660730)

namespace ThirdParty::BouncyCastle::Asn1
{
	inline static constexpr unsigned int Asn1EncodableVector_TypeDefinitionIndex = 41609;

	class Asn1EncodableVector : public ::System::Object
	{
	public:
		::System::Collections::IList* v; // 0x10

		::System::Void _ctor(::Il2CppArray<::ThirdParty::BouncyCastle::Asn1::Asn1Encodable*>* EA22924C70403BEB)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::ThirdParty::BouncyCastle::Asn1::Asn1Encodable*>*))((::PBYTE)hIl2Cpp + THIRDPARTY_BOUNCYCASTLE_ASN1_ASN1ENCODABLEVECTOR__CTOR_OFFSET))(this, EA22924C70403BEB);
		}

		::System::Collections::IEnumerator* GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + THIRDPARTY_BOUNCYCASTLE_ASN1_ASN1ENCODABLEVECTOR_GETENUMERATOR_OFFSET))(this);
		}

		::System::Void AddOptional(::Il2CppArray<::ThirdParty::BouncyCastle::Asn1::Asn1Encodable*>* B38C3DB11A75F635)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::ThirdParty::BouncyCastle::Asn1::Asn1Encodable*>*))((::PBYTE)hIl2Cpp + THIRDPARTY_BOUNCYCASTLE_ASN1_ASN1ENCODABLEVECTOR_ADDOPTIONAL_OFFSET))(this, B38C3DB11A75F635);
		}

		::ThirdParty::BouncyCastle::Asn1::Asn1Encodable* Get(::System::Int32 A49D34EC4D431153)
		{
			return ((::ThirdParty::BouncyCastle::Asn1::Asn1Encodable*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + THIRDPARTY_BOUNCYCASTLE_ASN1_ASN1ENCODABLEVECTOR_GET_OFFSET))(this, A49D34EC4D431153);
		}

		::ThirdParty::BouncyCastle::Asn1::Asn1Encodable* get_Item(::System::Int32 A49D34EC4D431153)
		{
			return ((::ThirdParty::BouncyCastle::Asn1::Asn1Encodable*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + THIRDPARTY_BOUNCYCASTLE_ASN1_ASN1ENCODABLEVECTOR_GET_ITEM_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Int32 get_Count()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + THIRDPARTY_BOUNCYCASTLE_ASN1_ASN1ENCODABLEVECTOR_GET_COUNT_OFFSET))(this);
		}

		static ::ThirdParty::BouncyCastle::Asn1::Asn1EncodableVector* FromEnumerable(::System::Collections::IEnumerable* E0AE31CDB5AC59D6)
		{
			return ((::ThirdParty::BouncyCastle::Asn1::Asn1EncodableVector*(*)(::System::Collections::IEnumerable*))((::PBYTE)hIl2Cpp + THIRDPARTY_BOUNCYCASTLE_ASN1_ASN1ENCODABLEVECTOR_FROMENUMERABLE_OFFSET))(E0AE31CDB5AC59D6);
		}

		::System::Void Add(::Il2CppArray<::ThirdParty::BouncyCastle::Asn1::Asn1Encodable*>* B38C3DB11A75F635)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::ThirdParty::BouncyCastle::Asn1::Asn1Encodable*>*))((::PBYTE)hIl2Cpp + THIRDPARTY_BOUNCYCASTLE_ASN1_ASN1ENCODABLEVECTOR_ADD_OFFSET))(this, B38C3DB11A75F635);
		}

		::System::Int32 get_Size()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + THIRDPARTY_BOUNCYCASTLE_ASN1_ASN1ENCODABLEVECTOR_GET_SIZE_OFFSET))(this);
		}
	};
}
