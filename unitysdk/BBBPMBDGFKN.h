#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define BBBPMBDGFKN_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x14B4A8E0)
#define BBBPMBDGFKN_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x14B4AB40)
#define BBBPMBDGFKN_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x14B4A9B0)
#define BBBPMBDGFKN__CTOR_OFFSET UNITYSDK_OFFSET(0x14B4AA50)

inline static constexpr unsigned int BBBPMBDGFKN_TypeDefinitionIndex = 46089;

class BBBPMBDGFKN : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::Boolean>* OPOFDMMLMAN; // 0x18
	::KELKHOPINGK_1<::System::Boolean>* KPMMMAFIKAG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBBPMBDGFKN__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBBPMBDGFKN_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + BBBPMBDGFKN_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBBPMBDGFKN_BNAEBGCGAEL_OFFSET))(this);
	}
};
