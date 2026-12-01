#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define LLBEFPJNPOK_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x183D8C70)
#define LLBEFPJNPOK_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x183D9210)
#define LLBEFPJNPOK_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x183D8E20)
#define LLBEFPJNPOK__CTOR_OFFSET UNITYSDK_OFFSET(0x183D90D0)

inline static constexpr unsigned int LLBEFPJNPOK_TypeDefinitionIndex = 61353;

class LLBEFPJNPOK : public ::JAIDAAPFAGC
{
public:
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x18
	::PALBHFKANAL_1<::System::String*>* LJJNOAONFHE; // 0x20
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x28
	::PALBHFKANAL_1<::System::String*>* JPMIJKJOKIK; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLBEFPJNPOK__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLBEFPJNPOK_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + LLBEFPJNPOK_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLBEFPJNPOK_BNAEBGCGAEL_OFFSET))(this);
	}
};
