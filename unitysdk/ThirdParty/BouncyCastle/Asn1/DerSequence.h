#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ThirdParty/BouncyCastle/Asn1/Asn1Sequence.h"

namespace ThirdParty::BouncyCastle::Asn1 { class Asn1Encodable; }
namespace ThirdParty::BouncyCastle::Asn1 { class Asn1EncodableVector; }

#define THIRDPARTY_BOUNCYCASTLE_ASN1_DERSEQUENCE_FROMVECTOR_OFFSET UNITYSDK_OFFSET(0xD659E60)
#define THIRDPARTY_BOUNCYCASTLE_ASN1_DERSEQUENCE__CCTOR_OFFSET UNITYSDK_OFFSET(0xD65A010)
#define THIRDPARTY_BOUNCYCASTLE_ASN1_DERSEQUENCE__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD659CC0)
#define THIRDPARTY_BOUNCYCASTLE_ASN1_DERSEQUENCE__CTOR_2_OFFSET UNITYSDK_OFFSET(0xD659DD0)
#define THIRDPARTY_BOUNCYCASTLE_ASN1_DERSEQUENCE__CTOR_3_OFFSET UNITYSDK_OFFSET(0xD659F40)
#define THIRDPARTY_BOUNCYCASTLE_ASN1_DERSEQUENCE__CTOR_OFFSET UNITYSDK_OFFSET(0xD6597B0)

namespace ThirdParty::BouncyCastle::Asn1
{
	inline static constexpr unsigned int DerSequence_TypeDefinitionIndex = 41582;

	class DerSequence : public ::ThirdParty::BouncyCastle::Asn1::Asn1Sequence
	{
	public:
		static ::ThirdParty::BouncyCastle::Asn1::DerSequence** StaticGet_Empty()
		{
			return (::ThirdParty::BouncyCastle::Asn1::DerSequence**)Il2CppClass::FromTypeDefinitionIndex(DerSequence_TypeDefinitionIndex)->GetStaticField(0x2E70, 2);
		}

		::System::Void _ctor(::ThirdParty::BouncyCastle::Asn1::Asn1EncodableVector* EA22924C70403BEB)
		{
			return ((::System::Void(*)(::PVOID, ::ThirdParty::BouncyCastle::Asn1::Asn1EncodableVector*))((::PBYTE)hIl2Cpp + THIRDPARTY_BOUNCYCASTLE_ASN1_DERSEQUENCE__CTOR_OFFSET))(this, EA22924C70403BEB);
		}

		::System::Void _ctor_1(::Il2CppArray<::ThirdParty::BouncyCastle::Asn1::Asn1Encodable*>* EA22924C70403BEB)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::ThirdParty::BouncyCastle::Asn1::Asn1Encodable*>*))((::PBYTE)hIl2Cpp + THIRDPARTY_BOUNCYCASTLE_ASN1_DERSEQUENCE__CTOR_1_OFFSET))(this, EA22924C70403BEB);
		}

		::System::Void _ctor_2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + THIRDPARTY_BOUNCYCASTLE_ASN1_DERSEQUENCE__CTOR_2_OFFSET))(this);
		}

		::System::Void _ctor_3(::ThirdParty::BouncyCastle::Asn1::Asn1Encodable* E6305A864FEE47A4)
		{
			return ((::System::Void(*)(::PVOID, ::ThirdParty::BouncyCastle::Asn1::Asn1Encodable*))((::PBYTE)hIl2Cpp + THIRDPARTY_BOUNCYCASTLE_ASN1_DERSEQUENCE__CTOR_3_OFFSET))(this, E6305A864FEE47A4);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + THIRDPARTY_BOUNCYCASTLE_ASN1_DERSEQUENCE__CCTOR_OFFSET))();
		}

		static ::ThirdParty::BouncyCastle::Asn1::DerSequence* FromVector(::ThirdParty::BouncyCastle::Asn1::Asn1EncodableVector* EA22924C70403BEB)
		{
			return ((::ThirdParty::BouncyCastle::Asn1::DerSequence*(*)(::ThirdParty::BouncyCastle::Asn1::Asn1EncodableVector*))((::PBYTE)hIl2Cpp + THIRDPARTY_BOUNCYCASTLE_ASN1_DERSEQUENCE_FROMVECTOR_OFFSET))(EA22924C70403BEB);
		}
	};
}
