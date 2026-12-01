#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class OFNNJACKFGN;
class OGPHANFDLPM_CEKDLMCGMKC;

#define OGPHANFDLPM_EOMCDJBHHEC_PEDGHKBCAHE_OFFSET UNITYSDK_OFFSET(0x1D853FF0)
#define OGPHANFDLPM_EOMCDJBHHEC__CTOR_OFFSET UNITYSDK_OFFSET(0x1D853FE0)

inline static constexpr unsigned int OGPHANFDLPM_EOMCDJBHHEC_TypeDefinitionIndex = 76568;

class OGPHANFDLPM_EOMCDJBHHEC : public ::System::Object
{
public:
	::OFNNJACKFGN* PIEOIEEDBAA; // 0x10
	::OGPHANFDLPM_CEKDLMCGMKC* JOKIHLJDNPP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGPHANFDLPM_EOMCDJBHHEC__CTOR_OFFSET))(this);
	}

	::System::Void PEDGHKBCAHE(::CAJPOMFEFDH* ADJAFAJECEH)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + OGPHANFDLPM_EOMCDJBHHEC_PEDGHKBCAHE_OFFSET))(this, ADJAFAJECEH);
	}
};
