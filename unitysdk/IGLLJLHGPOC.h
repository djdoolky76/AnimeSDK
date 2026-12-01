#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;

#define IGLLJLHGPOC_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1167EB80)
#define IGLLJLHGPOC_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1167EE10)
#define IGLLJLHGPOC_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1167EC10)
#define IGLLJLHGPOC__CTOR_OFFSET UNITYSDK_OFFSET(0x1167ED70)

inline static constexpr unsigned int IGLLJLHGPOC_TypeDefinitionIndex = 51634;

class IGLLJLHGPOC : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::System::Boolean>* KPMMMAFIKAG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGLLJLHGPOC__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGLLJLHGPOC_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + IGLLJLHGPOC_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGLLJLHGPOC_BNAEBGCGAEL_OFFSET))(this);
	}
};
