#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class KELKHOPINGK_1;

#define BININBMFNKA_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x15A85070)
#define BININBMFNKA_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x15A855B0)
#define BININBMFNKA_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x15A85100)
#define BININBMFNKA__CTOR_OFFSET UNITYSDK_OFFSET(0x15A85510)

inline static constexpr unsigned int BININBMFNKA_TypeDefinitionIndex = 86592;

class BININBMFNKA : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::System::Int32>*>* OKOIHNALMKD; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BININBMFNKA__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BININBMFNKA_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + BININBMFNKA_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BININBMFNKA_BNAEBGCGAEL_OFFSET))(this);
	}
};
