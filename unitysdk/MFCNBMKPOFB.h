#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ENGIHJAPLFE.h"

#define MFCNBMKPOFB_DGDABHABCMP_OFFSET UNITYSDK_OFFSET(0x131EFC80)
#define MFCNBMKPOFB__CTOR_OFFSET UNITYSDK_OFFSET(0x131EFC20)

inline static constexpr unsigned int MFCNBMKPOFB_TypeDefinitionIndex = 55357;

class MFCNBMKPOFB : public ::ENGIHJAPLFE
{
public:
	::System::Single KHBFPFOJDJC; // 0x40
	::System::Single MFHFBPIKGPJ; // 0x44

	::System::Void _ctor(::System::Single NBEGCDAHBFN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MFCNBMKPOFB__CTOR_OFFSET))(this, NBEGCDAHBFN);
	}

	::System::Void DGDABHABCMP(::System::Single HILCHFMJCHO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MFCNBMKPOFB_DGDABHABCMP_OFFSET))(this, HILCHFMJCHO);
	}
};
