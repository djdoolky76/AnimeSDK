#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define CECKDGANHOG_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1848CF20)
#define CECKDGANHOG_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1848D480)
#define CECKDGANHOG_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1848D0D0)
#define CECKDGANHOG__CTOR_OFFSET UNITYSDK_OFFSET(0x1848D340)

inline static constexpr unsigned int CECKDGANHOG_TypeDefinitionIndex = 75270;

class CECKDGANHOG : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::System::String*>* KKJFAHLGHIP; // 0x18
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x20
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x28
	::PALBHFKANAL_1<::System::String*>* PFLALAHKGMI; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CECKDGANHOG__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CECKDGANHOG_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + CECKDGANHOG_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CECKDGANHOG_BNAEBGCGAEL_OFFSET))(this);
	}
};
