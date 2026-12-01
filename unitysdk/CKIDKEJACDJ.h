#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class PALBHFKANAL_1;

#define CKIDKEJACDJ_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x184AD440)
#define CKIDKEJACDJ_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x184AD8B0)
#define CKIDKEJACDJ_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x184AD4D0)
#define CKIDKEJACDJ__CTOR_OFFSET UNITYSDK_OFFSET(0x184AD810)

inline static constexpr unsigned int CKIDKEJACDJ_TypeDefinitionIndex = 62139;

class CKIDKEJACDJ : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* MFDMGGMAAHH; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKIDKEJACDJ__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKIDKEJACDJ_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + CKIDKEJACDJ_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKIDKEJACDJ_BNAEBGCGAEL_OFFSET))(this);
	}
};
