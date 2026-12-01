#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class AHNJBNDLOOC;
class OFIBAGJPNKP;
template <typename T> class KELKHOPINGK_1;

#define EKDAJMJELDC_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1718EAC0)
#define EKDAJMJELDC_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1718EEF0)
#define EKDAJMJELDC_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1718EC10)
#define EKDAJMJELDC__CTOR_OFFSET UNITYSDK_OFFSET(0x1718EE30)

inline static constexpr unsigned int EKDAJMJELDC_TypeDefinitionIndex = 67039;

class EKDAJMJELDC : public ::IKCFHPCIPMH
{
public:
	::AHNJBNDLOOC* OPOFDMMLMAN; // 0x28
	::OFIBAGJPNKP* HPMHBDJDINP; // 0x30
	::KELKHOPINGK_1<::System::Int32>* KPMMMAFIKAG; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKDAJMJELDC__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKDAJMJELDC_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + EKDAJMJELDC_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKDAJMJELDC_BNAEBGCGAEL_OFFSET))(this);
	}
};
