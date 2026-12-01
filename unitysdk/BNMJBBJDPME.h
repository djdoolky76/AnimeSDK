#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define BNMJBBJDPME_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x167873A0)
#define BNMJBBJDPME_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x167879B0)
#define BNMJBBJDPME_LDKIFKHPLBE_OFFSET UNITYSDK_OFFSET(0x167875C0)
#define BNMJBBJDPME_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x16787550)
#define BNMJBBJDPME__CTOR_OFFSET UNITYSDK_OFFSET(0x16787870)

inline static constexpr unsigned int BNMJBBJDPME_TypeDefinitionIndex = 43361;

class BNMJBBJDPME : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x18
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x20
	::PALBHFKANAL_1<::System::String*>* LEACLJBEHLM; // 0x28
	::PALBHFKANAL_1<::System::Boolean>* MHJIDHOOAMJ; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNMJBBJDPME__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNMJBBJDPME_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + BNMJBBJDPME_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Boolean LDKIFKHPLBE(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Boolean(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + BNMJBBJDPME_LDKIFKHPLBE_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNMJBBJDPME_BNAEBGCGAEL_OFFSET))(this);
	}
};
