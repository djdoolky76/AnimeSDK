#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BBPAMGKIPDO;
class EDHHIOIJHKF;

#define NFBNADCICNH_EDFKHOLCNBO_OFFSET UNITYSDK_OFFSET(0x14EADB00)
#define NFBNADCICNH__CTOR_OFFSET UNITYSDK_OFFSET(0x14EADAF0)

inline static constexpr unsigned int NFBNADCICNH_TypeDefinitionIndex = 61940;

class NFBNADCICNH : public ::System::Object
{
public:
	::EDHHIOIJHKF* MOCAIMAKHHP; // 0x10

	::System::Void _ctor(::EDHHIOIJHKF* MOCAIMAKHHP)
	{
		return ((::System::Void(*)(::PVOID, ::EDHHIOIJHKF*))((::PBYTE)hIl2Cpp + NFBNADCICNH__CTOR_OFFSET))(this, MOCAIMAKHHP);
	}

	::System::Void EDFKHOLCNBO(::BBPAMGKIPDO* MDFJCGBGAOK)
	{
		return ((::System::Void(*)(::PVOID, ::BBPAMGKIPDO*))((::PBYTE)hIl2Cpp + NFBNADCICNH_EDFKHOLCNBO_OFFSET))(this, MDFJCGBGAOK);
	}
};
