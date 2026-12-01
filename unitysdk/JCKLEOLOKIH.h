#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define JCKLEOLOKIH_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x160CD040)
#define JCKLEOLOKIH_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x160CD490)
#define JCKLEOLOKIH_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x160CD110)
#define JCKLEOLOKIH__CTOR_OFFSET UNITYSDK_OFFSET(0x160CD3A0)

inline static constexpr unsigned int JCKLEOLOKIH_TypeDefinitionIndex = 51762;

class JCKLEOLOKIH : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::Int32>* FKICBKLBALF; // 0x18
	::KELKHOPINGK_1<::System::Boolean>* KPMMMAFIKAG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCKLEOLOKIH__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCKLEOLOKIH_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + JCKLEOLOKIH_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCKLEOLOKIH_BNAEBGCGAEL_OFFSET))(this);
	}
};
