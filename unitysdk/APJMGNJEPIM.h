#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define APJMGNJEPIM_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1383A810)
#define APJMGNJEPIM_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1383AAC0)
#define APJMGNJEPIM_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1383A950)
#define APJMGNJEPIM__CTOR_OFFSET UNITYSDK_OFFSET(0x1383A9A0)

inline static constexpr unsigned int APJMGNJEPIM_TypeDefinitionIndex = 41229;

class APJMGNJEPIM : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::String*>* MPCHDHADEFH; // 0x18
	::KELKHOPINGK_1<::System::Boolean>* KPMMMAFIKAG; // 0x20
	::PALBHFKANAL_1<::System::String*>* DLBLLDKPBKC; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APJMGNJEPIM__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APJMGNJEPIM_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + APJMGNJEPIM_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APJMGNJEPIM_BNAEBGCGAEL_OFFSET))(this);
	}
};
