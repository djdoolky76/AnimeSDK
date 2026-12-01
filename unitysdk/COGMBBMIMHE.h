#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define COGMBBMIMHE_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x12999670)
#define COGMBBMIMHE_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x12999BD0)
#define COGMBBMIMHE_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x12999820)
#define COGMBBMIMHE__CTOR_OFFSET UNITYSDK_OFFSET(0x12999A90)

inline static constexpr unsigned int COGMBBMIMHE_TypeDefinitionIndex = 43423;

class COGMBBMIMHE : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::String*>* PFLALAHKGMI; // 0x18
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x20
	::KELKHOPINGK_1<::System::String*>* KKJFAHLGHIP; // 0x28
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COGMBBMIMHE__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COGMBBMIMHE_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + COGMBBMIMHE_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COGMBBMIMHE_BNAEBGCGAEL_OFFSET))(this);
	}
};
