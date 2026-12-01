#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FEFNEDMDEKD;
class GEPNOAGJBGE;
class MIKILKIGDKC;

#define ELKJCDMLECL_AAJBFLDGOAK_OFFSET UNITYSDK_OFFSET(0x154D15C0)
#define ELKJCDMLECL__CCTOR_OFFSET UNITYSDK_OFFSET(0x154D18F0)
#define ELKJCDMLECL__CTOR_OFFSET UNITYSDK_OFFSET(0x154D15B0)

inline static constexpr unsigned int ELKJCDMLECL_TypeDefinitionIndex = 45744;

class ELKJCDMLECL : public ::System::Object
{
public:
	static ::ELKJCDMLECL** StaticGet_IPOGONNLEIC()
	{
		return (::ELKJCDMLECL**)Il2CppClass::FromTypeDefinitionIndex(ELKJCDMLECL_TypeDefinitionIndex)->GetStaticField(0x46380);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELKJCDMLECL__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ELKJCDMLECL__CCTOR_OFFSET))();
	}

	::System::Void AAJBFLDGOAK(::MIKILKIGDKC* AJLAMBBHACD, ::GEPNOAGJBGE* AHBLLBNLDIO, ::FEFNEDMDEKD* GBDNPGKNHKO)
	{
		return ((::System::Void(*)(::PVOID, ::MIKILKIGDKC*, ::GEPNOAGJBGE*, ::FEFNEDMDEKD*))((::PBYTE)hIl2Cpp + ELKJCDMLECL_AAJBFLDGOAK_OFFSET))(this, AJLAMBBHACD, AHBLLBNLDIO, GBDNPGKNHKO);
	}
};
