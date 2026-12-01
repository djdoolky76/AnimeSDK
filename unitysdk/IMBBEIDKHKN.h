#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define IMBBEIDKHKN_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x19D254B0)
#define IMBBEIDKHKN_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x19D259C0)
#define IMBBEIDKHKN_LDKIFKHPLBE_OFFSET UNITYSDK_OFFSET(0x19D25660)
#define IMBBEIDKHKN_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x19D255F0)
#define IMBBEIDKHKN__CTOR_OFFSET UNITYSDK_OFFSET(0x19D258C0)

inline static constexpr unsigned int IMBBEIDKHKN_TypeDefinitionIndex = 79894;

class IMBBEIDKHKN : public ::JAIDAAPFAGC
{
public:
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x18
	::PALBHFKANAL_1<::System::String*>* LEACLJBEHLM; // 0x20
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMBBEIDKHKN__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMBBEIDKHKN_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + IMBBEIDKHKN_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMBBEIDKHKN_BNAEBGCGAEL_OFFSET))(this);
	}

	::System::Boolean LDKIFKHPLBE(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Boolean(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + IMBBEIDKHKN_LDKIFKHPLBE_OFFSET))(this, AADBGMDGJPB);
	}
};
