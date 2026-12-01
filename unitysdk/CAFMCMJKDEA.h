#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define CAFMCMJKDEA_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x18361750)
#define CAFMCMJKDEA_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x183621B0)
#define CAFMCMJKDEA_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x18361A10)
#define CAFMCMJKDEA__CTOR_OFFSET UNITYSDK_OFFSET(0x18361F30)

inline static constexpr unsigned int CAFMCMJKDEA_TypeDefinitionIndex = 56045;

class CAFMCMJKDEA : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::String*>* FFMFDFDGFND; // 0x18
	::PALBHFKANAL_1<::System::Int32>* OPOFDMMLMAN; // 0x20
	::KLEAOGNADDK* HIMIOMGHOAF; // 0x28
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x30
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x38
	::PALBHFKANAL_1<::System::Int32>* JHGIBLBPCCG; // 0x40
	::KLEAOGNADDK* MHJDMJCHCHE; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAFMCMJKDEA__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAFMCMJKDEA_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + CAFMCMJKDEA_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAFMCMJKDEA_BNAEBGCGAEL_OFFSET))(this);
	}
};
