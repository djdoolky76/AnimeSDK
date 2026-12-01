#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;

#define JPHEOEEEKFA_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x10B75A40)
#define JPHEOEEEKFA_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x10B75D80)
#define JPHEOEEEKFA_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x10B75AD0)
#define JPHEOEEEKFA__CTOR_OFFSET UNITYSDK_OFFSET(0x10B75CE0)

inline static constexpr unsigned int JPHEOEEEKFA_TypeDefinitionIndex = 96041;

class JPHEOEEEKFA : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::System::Int32>* FIBMOEKEABN; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPHEOEEEKFA__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPHEOEEEKFA_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + JPHEOEEEKFA_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPHEOEEEKFA_BNAEBGCGAEL_OFFSET))(this);
	}
};
