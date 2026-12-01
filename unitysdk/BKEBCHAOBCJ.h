#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define BKEBCHAOBCJ_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x18342C10)
#define BKEBCHAOBCJ_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x18343180)
#define BKEBCHAOBCJ_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x18342CF0)
#define BKEBCHAOBCJ__CTOR_OFFSET UNITYSDK_OFFSET(0x18343090)

inline static constexpr unsigned int BKEBCHAOBCJ_TypeDefinitionIndex = 59755;

class BKEBCHAOBCJ : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::String*>* GPKAJPCKKGH; // 0x28
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* MFDMGGMAAHH; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKEBCHAOBCJ__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKEBCHAOBCJ_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + BKEBCHAOBCJ_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKEBCHAOBCJ_BNAEBGCGAEL_OFFSET))(this);
	}
};
