#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;

#define AHLLFKFJKIN_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x199373E0)
#define AHLLFKFJKIN_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x19937630)
#define AHLLFKFJKIN_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x19937470)
#define AHLLFKFJKIN__CTOR_OFFSET UNITYSDK_OFFSET(0x19937590)

inline static constexpr unsigned int AHLLFKFJKIN_TypeDefinitionIndex = 42770;

class AHLLFKFJKIN : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::Foundation::ViewObject::ViewObjectHandle>* MFDMGGMAAHH; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHLLFKFJKIN__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHLLFKFJKIN_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + AHLLFKFJKIN_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHLLFKFJKIN_BNAEBGCGAEL_OFFSET))(this);
	}
};
