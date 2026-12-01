#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;

#define PPHJDFCBOND_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1F96D6D0)
#define PPHJDFCBOND_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1F96DC70)
#define PPHJDFCBOND_LDKIFKHPLBE_OFFSET UNITYSDK_OFFSET(0x1F96D7B0)
#define PPHJDFCBOND_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1F96D760)
#define PPHJDFCBOND__CTOR_OFFSET UNITYSDK_OFFSET(0x1F96DBD0)

inline static constexpr unsigned int PPHJDFCBOND_TypeDefinitionIndex = 83351;

class PPHJDFCBOND : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::System::Int32>* HBHFHHEBFEJ; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPHJDFCBOND__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPHJDFCBOND_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + PPHJDFCBOND_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void LDKIFKHPLBE(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + PPHJDFCBOND_LDKIFKHPLBE_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPHJDFCBOND_BNAEBGCGAEL_OFFSET))(this);
	}
};
