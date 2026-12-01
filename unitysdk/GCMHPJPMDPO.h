#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;

#define GCMHPJPMDPO_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1C81C4E0)
#define GCMHPJPMDPO_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1C81C770)
#define GCMHPJPMDPO_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1C81C570)
#define GCMHPJPMDPO__CTOR_OFFSET UNITYSDK_OFFSET(0x1C81C6D0)

inline static constexpr unsigned int GCMHPJPMDPO_TypeDefinitionIndex = 81149;

class GCMHPJPMDPO : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::System::Int32>* DNDJIHFGKAI; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCMHPJPMDPO__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCMHPJPMDPO_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + GCMHPJPMDPO_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCMHPJPMDPO_BNAEBGCGAEL_OFFSET))(this);
	}
};
