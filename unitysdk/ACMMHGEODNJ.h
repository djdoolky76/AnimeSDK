#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;

#define ACMMHGEODNJ_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x15AD1FB0)
#define ACMMHGEODNJ_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x15AD2260)
#define ACMMHGEODNJ_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x15AD2040)
#define ACMMHGEODNJ__CTOR_OFFSET UNITYSDK_OFFSET(0x15AD21C0)

inline static constexpr unsigned int ACMMHGEODNJ_TypeDefinitionIndex = 73817;

class ACMMHGEODNJ : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::System::Single>* DELBJKNFOJD; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACMMHGEODNJ__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACMMHGEODNJ_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + ACMMHGEODNJ_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACMMHGEODNJ_BNAEBGCGAEL_OFFSET))(this);
	}
};
