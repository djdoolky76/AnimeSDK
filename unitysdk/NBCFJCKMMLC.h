#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class PALBHFKANAL_1;

#define NBCFJCKMMLC_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x13E89B50)
#define NBCFJCKMMLC_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x13E89DD0)
#define NBCFJCKMMLC_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x13E89BE0)
#define NBCFJCKMMLC__CTOR_OFFSET UNITYSDK_OFFSET(0x13E89D30)

inline static constexpr unsigned int NBCFJCKMMLC_TypeDefinitionIndex = 90481;

class NBCFJCKMMLC : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* MFDMGGMAAHH; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBCFJCKMMLC__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBCFJCKMMLC_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + NBCFJCKMMLC_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBCFJCKMMLC_BNAEBGCGAEL_OFFSET))(this);
	}
};
