#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define MCELCPCFCED_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x14DD2570)
#define MCELCPCFCED_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x14DD28C0)
#define MCELCPCFCED_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x14DD26B0)
#define MCELCPCFCED__CTOR_OFFSET UNITYSDK_OFFSET(0x14DD27A0)

inline static constexpr unsigned int MCELCPCFCED_TypeDefinitionIndex = 76221;

class MCELCPCFCED : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::System::Single>* KPMMMAFIKAG; // 0x18
	::PALBHFKANAL_1<::System::Single>* HAIIHPCMOAB; // 0x20
	::PALBHFKANAL_1<::System::Single>* CDGNKKFMLMJ; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCELCPCFCED__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCELCPCFCED_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + MCELCPCFCED_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCELCPCFCED_BNAEBGCGAEL_OFFSET))(this);
	}
};
