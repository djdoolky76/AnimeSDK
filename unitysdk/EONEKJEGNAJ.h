#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define EONEKJEGNAJ_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1712F3C0)
#define EONEKJEGNAJ_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1712F760)
#define EONEKJEGNAJ_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1712F500)
#define EONEKJEGNAJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1712F640)

inline static constexpr unsigned int EONEKJEGNAJ_TypeDefinitionIndex = 59596;

class EONEKJEGNAJ : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::System::Int32>*>* HPMHBDJDINP; // 0x18
	::PALBHFKANAL_1<::System::Int32>* OKGBGLHNOGI; // 0x20
	::PALBHFKANAL_1<::System::Int32>* HCGENPDJNLP; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EONEKJEGNAJ__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EONEKJEGNAJ_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + EONEKJEGNAJ_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EONEKJEGNAJ_BNAEBGCGAEL_OFFSET))(this);
	}
};
