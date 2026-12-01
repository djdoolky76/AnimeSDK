#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;

#define HODECIJDILG_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x18DD4590)
#define HODECIJDILG_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x18DD4870)
#define HODECIJDILG_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x18DD4620)
#define HODECIJDILG__CTOR_OFFSET UNITYSDK_OFFSET(0x18DD47D0)

inline static constexpr unsigned int HODECIJDILG_TypeDefinitionIndex = 92291;

class HODECIJDILG : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::System::Int32>* NPIGGDMCOHL; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HODECIJDILG__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HODECIJDILG_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + HODECIJDILG_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HODECIJDILG_BNAEBGCGAEL_OFFSET))(this);
	}
};
