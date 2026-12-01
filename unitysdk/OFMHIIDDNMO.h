#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define OFMHIIDDNMO_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x148996D0)
#define OFMHIIDDNMO_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x14899900)
#define OFMHIIDDNMO_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x148997B0)
#define OFMHIIDDNMO__CTOR_OFFSET UNITYSDK_OFFSET(0x14899810)

inline static constexpr unsigned int OFMHIIDDNMO_TypeDefinitionIndex = 56353;

class OFMHIIDDNMO : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Int32>* OCGFMEHPJMA; // 0x28
	::KELKHOPINGK_1<::System::Int32>* IOMIACHGNKE; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFMHIIDDNMO__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFMHIIDDNMO_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + OFMHIIDDNMO_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFMHIIDDNMO_BNAEBGCGAEL_OFFSET))(this);
	}
};
