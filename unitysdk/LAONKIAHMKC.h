#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class KLEAOGNADDK;
template <typename T> class PALBHFKANAL_1;

#define LAONKIAHMKC_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1652A3E0)
#define LAONKIAHMKC_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1652AB90)
#define LAONKIAHMKC_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1652A530)
#define LAONKIAHMKC__CTOR_OFFSET UNITYSDK_OFFSET(0x1652AA00)

inline static constexpr unsigned int LAONKIAHMKC_TypeDefinitionIndex = 94981;

class LAONKIAHMKC : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Int32>* MHDOKFLPDJC; // 0x28
	::KLEAOGNADDK* MHJDMJCHCHE; // 0x30
	::KLEAOGNADDK* ADFDCJJNPFP; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAONKIAHMKC__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAONKIAHMKC_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + LAONKIAHMKC_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAONKIAHMKC_BNAEBGCGAEL_OFFSET))(this);
	}
};
