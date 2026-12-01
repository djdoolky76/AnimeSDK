#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;

#define GHCDFPDMAAF_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x12D989A0)
#define GHCDFPDMAAF_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x12D98DA0)
#define GHCDFPDMAAF_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x12D98A30)
#define GHCDFPDMAAF__CTOR_OFFSET UNITYSDK_OFFSET(0x12D98D00)

inline static constexpr unsigned int GHCDFPDMAAF_TypeDefinitionIndex = 85871;

class GHCDFPDMAAF : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::System::Int32>* JPDPIEEDDMI; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHCDFPDMAAF__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHCDFPDMAAF_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + GHCDFPDMAAF_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHCDFPDMAAF_BNAEBGCGAEL_OFFSET))(this);
	}
};
