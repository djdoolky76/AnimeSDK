#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class NHEGMFFOMDN;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define LIFLFGKHJNC_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x12E4EC10)
#define LIFLFGKHJNC_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x12E4EF70)
#define LIFLFGKHJNC_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x12E4ECE0)
#define LIFLFGKHJNC__CTOR_OFFSET UNITYSDK_OFFSET(0x12E4EEC0)

inline static constexpr unsigned int LIFLFGKHJNC_TypeDefinitionIndex = 50185;

class LIFLFGKHJNC : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::String*>* COLGGBKFMPH; // 0x18
	::NHEGMFFOMDN* OPOFDMMLMAN; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIFLFGKHJNC__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIFLFGKHJNC_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + LIFLFGKHJNC_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIFLFGKHJNC_BNAEBGCGAEL_OFFSET))(this);
	}
};
