#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FEFNEDMDEKD;
class GEPNOAGJBGE;
class MIKILKIGDKC;

#define HIKOBCNGAAN_AAJBFLDGOAK_OFFSET UNITYSDK_OFFSET(0x11B6FFA0)
#define HIKOBCNGAAN__CCTOR_OFFSET UNITYSDK_OFFSET(0x11B70240)
#define HIKOBCNGAAN__CTOR_OFFSET UNITYSDK_OFFSET(0x11B6FF90)

inline static constexpr unsigned int HIKOBCNGAAN_TypeDefinitionIndex = 84697;

class HIKOBCNGAAN : public ::System::Object
{
public:
	static ::HIKOBCNGAAN** StaticGet_IPOGONNLEIC()
	{
		return (::HIKOBCNGAAN**)Il2CppClass::FromTypeDefinitionIndex(HIKOBCNGAAN_TypeDefinitionIndex)->GetStaticField(0x4C7B0);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIKOBCNGAAN__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HIKOBCNGAAN__CCTOR_OFFSET))();
	}

	::System::Void AAJBFLDGOAK(::MIKILKIGDKC* AJLAMBBHACD, ::GEPNOAGJBGE* AHBLLBNLDIO, ::FEFNEDMDEKD* GBDNPGKNHKO)
	{
		return ((::System::Void(*)(::PVOID, ::MIKILKIGDKC*, ::GEPNOAGJBGE*, ::FEFNEDMDEKD*))((::PBYTE)hIl2Cpp + HIKOBCNGAAN_AAJBFLDGOAK_OFFSET))(this, AJLAMBBHACD, AHBLLBNLDIO, GBDNPGKNHKO);
	}
};
