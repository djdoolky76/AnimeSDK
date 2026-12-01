#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define JCCBINFFOFD_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x163AB340)
#define JCCBINFFOFD_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x163AB910)
#define JCCBINFFOFD_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x163AB4F0)
#define JCCBINFFOFD__CTOR_OFFSET UNITYSDK_OFFSET(0x163AB7B0)

inline static constexpr unsigned int JCCBINFFOFD_TypeDefinitionIndex = 66330;

class JCCBINFFOFD : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::System::String*>* BOFEDEMIPHH; // 0x18
	::PALBHFKANAL_1<::System::String*>* LKOFGNNMPAF; // 0x20
	::PALBHFKANAL_1<::System::String*>* KBMMCMOGJDO; // 0x28
	::KELKHOPINGK_1<::System::Int32>* OLGFBJJALNC; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCCBINFFOFD__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCCBINFFOFD_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + JCCBINFFOFD_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCCBINFFOFD_BNAEBGCGAEL_OFFSET))(this);
	}
};
