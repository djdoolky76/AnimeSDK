#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FEFNEDMDEKD;
class GEPNOAGJBGE;
class MIKILKIGDKC;

#define ONAIAGOKPNH_AAJBFLDGOAK_OFFSET UNITYSDK_OFFSET(0x1E8494A0)
#define ONAIAGOKPNH__CCTOR_OFFSET UNITYSDK_OFFSET(0x1E849AC0)
#define ONAIAGOKPNH__CTOR_OFFSET UNITYSDK_OFFSET(0x1E849AB0)

inline static constexpr unsigned int ONAIAGOKPNH_TypeDefinitionIndex = 98150;

class ONAIAGOKPNH : public ::System::Object
{
public:
	static ::ONAIAGOKPNH** StaticGet_IPOGONNLEIC()
	{
		return (::ONAIAGOKPNH**)Il2CppClass::FromTypeDefinitionIndex(ONAIAGOKPNH_TypeDefinitionIndex)->GetStaticField(0x55FC0);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONAIAGOKPNH__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ONAIAGOKPNH__CCTOR_OFFSET))();
	}

	::System::Void AAJBFLDGOAK(::MIKILKIGDKC* AJLAMBBHACD, ::GEPNOAGJBGE* AHBLLBNLDIO, ::FEFNEDMDEKD* GBDNPGKNHKO)
	{
		return ((::System::Void(*)(::PVOID, ::MIKILKIGDKC*, ::GEPNOAGJBGE*, ::FEFNEDMDEKD*))((::PBYTE)hIl2Cpp + ONAIAGOKPNH_AAJBFLDGOAK_OFFSET))(this, AJLAMBBHACD, AHBLLBNLDIO, GBDNPGKNHKO);
	}
};
