#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define THIRDPARTY_BOUNCYCASTLE_ASN1_ASN1ENCODABLE__CTOR_OFFSET UNITYSDK_OFFSET(0xD5FC4D0)

namespace ThirdParty::BouncyCastle::Asn1
{
	inline static constexpr unsigned int Asn1Encodable_TypeDefinitionIndex = 41308;

	class Asn1Encodable : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + THIRDPARTY_BOUNCYCASTLE_ASN1_ASN1ENCODABLE__CTOR_OFFSET))(this);
		}
	};
}
