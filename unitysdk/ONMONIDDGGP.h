#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;

#define ONMONIDDGGP_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x150478C0)
#define ONMONIDDGGP_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x15047B30)
#define ONMONIDDGGP_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x15047950)
#define ONMONIDDGGP__CTOR_OFFSET UNITYSDK_OFFSET(0x15047A90)

inline static constexpr unsigned int ONMONIDDGGP_TypeDefinitionIndex = 52139;

class ONMONIDDGGP : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::System::Int32>* PIFCIILMMPJ; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONMONIDDGGP__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONMONIDDGGP_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + ONMONIDDGGP_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONMONIDDGGP_BNAEBGCGAEL_OFFSET))(this);
	}
};
