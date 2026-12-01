#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HNEPANHKBOH.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define AKBJOEPCINI_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x144CDB40)
#define AKBJOEPCINI_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x144CE050)
#define AKBJOEPCINI_LDKIFKHPLBE_OFFSET UNITYSDK_OFFSET(0x144CDD80)
#define AKBJOEPCINI_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x144CDCF0)
#define AKBJOEPCINI__CTOR_OFFSET UNITYSDK_OFFSET(0x144CDF10)

inline static constexpr unsigned int AKBJOEPCINI_TypeDefinitionIndex = 54099;

class AKBJOEPCINI : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x18
	::PALBHFKANAL_1<::System::String*>* LEACLJBEHLM; // 0x20
	::KELKHOPINGK_1<::System::Int32>* DEJHDECPLGC; // 0x28
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKBJOEPCINI__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKBJOEPCINI_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + AKBJOEPCINI_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKBJOEPCINI_BNAEBGCGAEL_OFFSET))(this);
	}

	::HNEPANHKBOH LDKIFKHPLBE(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::HNEPANHKBOH(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + AKBJOEPCINI_LDKIFKHPLBE_OFFSET))(this, AADBGMDGJPB);
	}
};
