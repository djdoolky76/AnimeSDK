#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;

#define JBPIPLKLHAL_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1A172270)
#define JBPIPLKLHAL_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1A172560)
#define JBPIPLKLHAL_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1A172300)
#define JBPIPLKLHAL__CTOR_OFFSET UNITYSDK_OFFSET(0x1A1724C0)

inline static constexpr unsigned int JBPIPLKLHAL_TypeDefinitionIndex = 82424;

class JBPIPLKLHAL : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::System::Int32>* PBBONGFEAAM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JBPIPLKLHAL__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JBPIPLKLHAL_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + JBPIPLKLHAL_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JBPIPLKLHAL_BNAEBGCGAEL_OFFSET))(this);
	}
};
