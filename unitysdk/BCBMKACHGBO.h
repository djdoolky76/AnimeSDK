#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;

#define BCBMKACHGBO_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x151A8580)
#define BCBMKACHGBO_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x151A8960)
#define BCBMKACHGBO_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x151A8660)
#define BCBMKACHGBO__CTOR_OFFSET UNITYSDK_OFFSET(0x151A8870)

inline static constexpr unsigned int BCBMKACHGBO_TypeDefinitionIndex = 46883;

class BCBMKACHGBO : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::System::Int32>* IOEOACAGGIJ; // 0x18
	::KELKHOPINGK_1<::System::Int32>* KPEDAGDDGBI; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCBMKACHGBO__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCBMKACHGBO_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + BCBMKACHGBO_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCBMKACHGBO_BNAEBGCGAEL_OFFSET))(this);
	}
};
