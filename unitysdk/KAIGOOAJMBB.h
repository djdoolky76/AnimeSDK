#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define KAIGOOAJMBB_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x15B39B00)
#define KAIGOOAJMBB_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x15B39DC0)
#define KAIGOOAJMBB_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x15B39BD0)
#define KAIGOOAJMBB__CTOR_OFFSET UNITYSDK_OFFSET(0x15B39CD0)

inline static constexpr unsigned int KAIGOOAJMBB_TypeDefinitionIndex = 56148;

class KAIGOOAJMBB : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::System::Int32>* GCBNNJIDJKF; // 0x18
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* MFDMGGMAAHH; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAIGOOAJMBB__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAIGOOAJMBB_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + KAIGOOAJMBB_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAIGOOAJMBB_BNAEBGCGAEL_OFFSET))(this);
	}
};
