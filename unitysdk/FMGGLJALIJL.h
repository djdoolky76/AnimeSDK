#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;

#define FMGGLJALIJL_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x16751CF0)
#define FMGGLJALIJL_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x16751FC0)
#define FMGGLJALIJL_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x16751D80)
#define FMGGLJALIJL__CTOR_OFFSET UNITYSDK_OFFSET(0x16751F20)

inline static constexpr unsigned int FMGGLJALIJL_TypeDefinitionIndex = 59122;

class FMGGLJALIJL : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::System::Int32>* PPAHJOEEFAO; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMGGLJALIJL__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMGGLJALIJL_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + FMGGLJALIJL_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMGGLJALIJL_BNAEBGCGAEL_OFFSET))(this);
	}
};
