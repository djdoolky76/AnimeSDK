#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class KLEAOGNADDK;
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define LNOGDDMBLGB_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1D336BC0)
#define LNOGDDMBLGB_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1D337260)
#define LNOGDDMBLGB_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1D336D70)
#define LNOGDDMBLGB__CTOR_OFFSET UNITYSDK_OFFSET(0x1D337090)

inline static constexpr unsigned int LNOGDDMBLGB_TypeDefinitionIndex = 39570;

class LNOGDDMBLGB : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Int32>* HOFBNCNJIGN; // 0x28
	::KELKHOPINGK_1<::System::Int32>* PCGELCLOJJP; // 0x30
	::KLEAOGNADDK* MHJDMJCHCHE; // 0x38
	::KLEAOGNADDK* ADFDCJJNPFP; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNOGDDMBLGB__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNOGDDMBLGB_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + LNOGDDMBLGB_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNOGDDMBLGB_BNAEBGCGAEL_OFFSET))(this);
	}
};
