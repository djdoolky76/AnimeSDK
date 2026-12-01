#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class KELKHOPINGK_1;

#define MJKDNNNOCBM_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x14F5DF10)
#define MJKDNNNOCBM_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x14F5E270)
#define MJKDNNNOCBM_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x14F5DFA0)
#define MJKDNNNOCBM__CTOR_OFFSET UNITYSDK_OFFSET(0x14F5E1D0)

inline static constexpr unsigned int MJKDNNNOCBM_TypeDefinitionIndex = 73587;

class MJKDNNNOCBM : public ::IKCFHPCIPMH
{
public:
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::System::Int32>*>* CNJFLCKMHOI; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJKDNNNOCBM__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJKDNNNOCBM_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + MJKDNNNOCBM_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJKDNNNOCBM_BNAEBGCGAEL_OFFSET))(this);
	}
};
