#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

#define HDLOAKALEKD_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x188ABC00)
#define HDLOAKALEKD_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x188AC2E0)
#define HDLOAKALEKD_DOHOBEEEINO_OFFSET UNITYSDK_OFFSET(0x188ABEA0)
#define HDLOAKALEKD_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x188ABC50)
#define HDLOAKALEKD__CTOR_OFFSET UNITYSDK_OFFSET(0x188AC2D0)

inline static constexpr unsigned int HDLOAKALEKD_TypeDefinitionIndex = 60753;

class HDLOAKALEKD : public ::IKCFHPCIPMH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDLOAKALEKD__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDLOAKALEKD_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + HDLOAKALEKD_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	static ::System::Boolean DOHOBEEEINO(::System::UInt32 CGCNECKLAHH, ::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + HDLOAKALEKD_DOHOBEEEINO_OFFSET))(CGCNECKLAHH, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDLOAKALEKD_BNAEBGCGAEL_OFFSET))(this);
	}
};
