#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define CHPKIJGJBFE_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1D6AC030)
#define CHPKIJGJBFE_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1D6AC4A0)
#define CHPKIJGJBFE_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1D6AC170)
#define CHPKIJGJBFE__CTOR_OFFSET UNITYSDK_OFFSET(0x1D6AC380)

inline static constexpr unsigned int CHPKIJGJBFE_TypeDefinitionIndex = 70518;

class CHPKIJGJBFE : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::Int32>* NPEGMCOPHDD; // 0x18
	::KELKHOPINGK_1<::System::Boolean>* MPOBNDGPKON; // 0x20
	::PALBHFKANAL_1<::System::Int32>* GCBNNJIDJKF; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHPKIJGJBFE__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHPKIJGJBFE_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + CHPKIJGJBFE_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHPKIJGJBFE_BNAEBGCGAEL_OFFSET))(this);
	}
};
