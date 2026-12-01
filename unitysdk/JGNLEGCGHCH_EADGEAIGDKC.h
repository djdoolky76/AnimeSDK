#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FNNGPGNPAME;

#define JGNLEGCGHCH_EADGEAIGDKC_PBIILGAPIPL_OFFSET UNITYSDK_OFFSET(0x18EF8A90)
#define JGNLEGCGHCH_EADGEAIGDKC__CTOR_OFFSET UNITYSDK_OFFSET(0x18EF8A80)

inline static constexpr unsigned int JGNLEGCGHCH_EADGEAIGDKC_TypeDefinitionIndex = 77839;

class JGNLEGCGHCH_EADGEAIGDKC : public ::System::Object
{
public:
	::System::Int32 LODGKPNOLLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGNLEGCGHCH_EADGEAIGDKC__CTOR_OFFSET))(this);
	}

	::System::Void PBIILGAPIPL(::FNNGPGNPAME* DCFGPKLKLCF)
	{
		return ((::System::Void(*)(::PVOID, ::FNNGPGNPAME*))((::PBYTE)hIl2Cpp + JGNLEGCGHCH_EADGEAIGDKC_PBIILGAPIPL_OFFSET))(this, DCFGPKLKLCF);
	}
};
