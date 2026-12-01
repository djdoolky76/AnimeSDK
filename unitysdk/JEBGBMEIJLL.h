#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define JEBGBMEIJLL_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1A083D90)
#define JEBGBMEIJLL_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1A083FF0)
#define JEBGBMEIJLL_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1A083E60)
#define JEBGBMEIJLL__CTOR_OFFSET UNITYSDK_OFFSET(0x1A083F00)

inline static constexpr unsigned int JEBGBMEIJLL_TypeDefinitionIndex = 68218;

class JEBGBMEIJLL : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::System::Int32>* FOEEDNCGFMG; // 0x18
	::PALBHFKANAL_1<::System::Int32>* DNDJIHFGKAI; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEBGBMEIJLL__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEBGBMEIJLL_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + JEBGBMEIJLL_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEBGBMEIJLL_BNAEBGCGAEL_OFFSET))(this);
	}
};
