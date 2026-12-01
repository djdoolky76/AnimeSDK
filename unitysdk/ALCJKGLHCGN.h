#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class KLEAOGNADDK;
template <typename T> class PALBHFKANAL_1;

#define ALCJKGLHCGN_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x144CFAF0)
#define ALCJKGLHCGN_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x144D0030)
#define ALCJKGLHCGN_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x144CFC40)
#define ALCJKGLHCGN__CTOR_OFFSET UNITYSDK_OFFSET(0x144CFEA0)

inline static constexpr unsigned int ALCJKGLHCGN_TypeDefinitionIndex = 78580;

class ALCJKGLHCGN : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Int32>* NPEGMCOPHDD; // 0x28
	::KLEAOGNADDK* ADFDCJJNPFP; // 0x30
	::KLEAOGNADDK* MHJDMJCHCHE; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALCJKGLHCGN__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALCJKGLHCGN_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + ALCJKGLHCGN_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALCJKGLHCGN_BNAEBGCGAEL_OFFSET))(this);
	}
};
