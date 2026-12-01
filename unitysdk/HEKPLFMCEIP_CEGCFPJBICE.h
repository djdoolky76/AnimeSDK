#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define HEKPLFMCEIP_CEGCFPJBICE_BAAINGMKAJA_OFFSET UNITYSDK_OFFSET(0x130328E0)
#define HEKPLFMCEIP_CEGCFPJBICE__CTOR_OFFSET UNITYSDK_OFFSET(0x130328D0)

inline static constexpr unsigned int HEKPLFMCEIP_CEGCFPJBICE_TypeDefinitionIndex = 65889;

class HEKPLFMCEIP_CEGCFPJBICE : public ::System::Object
{
public:
	::System::Int32 PKGKEIJNJNB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEKPLFMCEIP_CEGCFPJBICE__CTOR_OFFSET))(this);
	}

	::System::Void BAAINGMKAJA(::System::Boolean MDIDIAOPKEI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HEKPLFMCEIP_CEGCFPJBICE_BAAINGMKAJA_OFFSET))(this, MDIDIAOPKEI);
	}
};
