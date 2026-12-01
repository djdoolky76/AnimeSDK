#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;

#define MHHJAJPGMPD_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1D9F8950)
#define MHHJAJPGMPD_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1D9F8CD0)
#define MHHJAJPGMPD_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1D9F89E0)
#define MHHJAJPGMPD__CTOR_OFFSET UNITYSDK_OFFSET(0x1D9F8C30)

inline static constexpr unsigned int MHHJAJPGMPD_TypeDefinitionIndex = 60451;

class MHHJAJPGMPD : public ::IKCFHPCIPMH
{
public:
	::KELKHOPINGK_1<::System::Boolean>* MHJDMJCHCHE; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHHJAJPGMPD__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHHJAJPGMPD_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + MHHJAJPGMPD_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHHJAJPGMPD_BNAEBGCGAEL_OFFSET))(this);
	}
};
