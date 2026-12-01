#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define ALJOHHOBJLP_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x19951E00)
#define ALJOHHOBJLP_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x19952320)
#define ALJOHHOBJLP_LDKIFKHPLBE_OFFSET UNITYSDK_OFFSET(0x19951FB0)
#define ALJOHHOBJLP_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x19951F40)
#define ALJOHHOBJLP__CTOR_OFFSET UNITYSDK_OFFSET(0x19952220)

inline static constexpr unsigned int ALJOHHOBJLP_TypeDefinitionIndex = 81074;

class ALJOHHOBJLP : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x18
	::PALBHFKANAL_1<::System::String*>* LEACLJBEHLM; // 0x20
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALJOHHOBJLP__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALJOHHOBJLP_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + ALJOHHOBJLP_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALJOHHOBJLP_BNAEBGCGAEL_OFFSET))(this);
	}

	::System::Boolean LDKIFKHPLBE(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Boolean(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + ALJOHHOBJLP_LDKIFKHPLBE_OFFSET))(this, AADBGMDGJPB);
	}
};
