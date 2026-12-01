#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;

#define BDDKLIEMAOL_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x14C68C50)
#define BDDKLIEMAOL_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x14C68EE0)
#define BDDKLIEMAOL_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x14C68CE0)
#define BDDKLIEMAOL__CTOR_OFFSET UNITYSDK_OFFSET(0x14C68E40)

inline static constexpr unsigned int BDDKLIEMAOL_TypeDefinitionIndex = 56374;

class BDDKLIEMAOL : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::System::Int32>* LPDHJJIHIIG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDDKLIEMAOL__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDDKLIEMAOL_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + BDDKLIEMAOL_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDDKLIEMAOL_BNAEBGCGAEL_OFFSET))(this);
	}
};
