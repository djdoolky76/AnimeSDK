#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define GCGICCAAPPF_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1606DD90)
#define GCGICCAAPPF_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1606E3A0)
#define GCGICCAAPPF_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1606DEE0)
#define GCGICCAAPPF__CTOR_OFFSET UNITYSDK_OFFSET(0x1606E270)

inline static constexpr unsigned int GCGICCAAPPF_TypeDefinitionIndex = 44974;

class GCGICCAAPPF : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::String*>* GJHMFCHHFBI; // 0x28
	::KELKHOPINGK_1<::System::Single>* OBKNMDLNLMH; // 0x30
	::KELKHOPINGK_1<::System::Single>* CBCGLMOJFIN; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCGICCAAPPF__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCGICCAAPPF_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + GCGICCAAPPF_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCGICCAAPPF_BNAEBGCGAEL_OFFSET))(this);
	}
};
