#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;

#define LKPOCHKPCAJ_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x183D8470)
#define LKPOCHKPCAJ_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x183D8750)
#define LKPOCHKPCAJ_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x183D8500)
#define LKPOCHKPCAJ__CTOR_OFFSET UNITYSDK_OFFSET(0x183D86B0)

inline static constexpr unsigned int LKPOCHKPCAJ_TypeDefinitionIndex = 42477;

class LKPOCHKPCAJ : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::System::Int32>* HFHDJBBMPMH; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKPOCHKPCAJ__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKPOCHKPCAJ_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + LKPOCHKPCAJ_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKPOCHKPCAJ_BNAEBGCGAEL_OFFSET))(this);
	}
};
