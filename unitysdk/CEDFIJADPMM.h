#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;

#define CEDFIJADPMM_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1679FAD0)
#define CEDFIJADPMM_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1679FC70)
#define CEDFIJADPMM_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1679FB60)
#define CEDFIJADPMM__CTOR_OFFSET UNITYSDK_OFFSET(0x1679FBD0)

inline static constexpr unsigned int CEDFIJADPMM_TypeDefinitionIndex = 67568;

class CEDFIJADPMM : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::System::Int32>* NPEGMCOPHDD; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEDFIJADPMM__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEDFIJADPMM_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + CEDFIJADPMM_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEDFIJADPMM_BNAEBGCGAEL_OFFSET))(this);
	}
};
