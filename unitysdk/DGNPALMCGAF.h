#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define DGNPALMCGAF_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1AE688C0)
#define DGNPALMCGAF_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1AE68BF0)
#define DGNPALMCGAF_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1AE68A00)
#define DGNPALMCGAF__CTOR_OFFSET UNITYSDK_OFFSET(0x1AE68AD0)

inline static constexpr unsigned int DGNPALMCGAF_TypeDefinitionIndex = 70889;

class DGNPALMCGAF : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::System::Int64>* KPMMMAFIKAG; // 0x18
	::PALBHFKANAL_1<::System::Int64>* CDGNKKFMLMJ; // 0x20
	::PALBHFKANAL_1<::System::Int64>* HAIIHPCMOAB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGNPALMCGAF__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGNPALMCGAF_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + DGNPALMCGAF_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGNPALMCGAF_BNAEBGCGAEL_OFFSET))(this);
	}
};
