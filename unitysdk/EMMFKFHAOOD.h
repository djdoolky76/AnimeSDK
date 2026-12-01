#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;

#define EMMFKFHAOOD_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x16222B40)
#define EMMFKFHAOOD_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x16222D30)
#define EMMFKFHAOOD_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x16222BD0)
#define EMMFKFHAOOD__CTOR_OFFSET UNITYSDK_OFFSET(0x16222C90)

inline static constexpr unsigned int EMMFKFHAOOD_TypeDefinitionIndex = 89867;

class EMMFKFHAOOD : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::System::Single>* JELKAAMAADJ; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMMFKFHAOOD__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMMFKFHAOOD_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + EMMFKFHAOOD_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMMFKFHAOOD_BNAEBGCGAEL_OFFSET))(this);
	}
};
