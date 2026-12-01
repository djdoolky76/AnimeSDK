#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define PAKBEIGFHHG_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x14A71710)
#define PAKBEIGFHHG_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x14A71DC0)
#define PAKBEIGFHHG_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x14A718C0)
#define PAKBEIGFHHG__CTOR_OFFSET UNITYSDK_OFFSET(0x14A71C80)

inline static constexpr unsigned int PAKBEIGFHHG_TypeDefinitionIndex = 55044;

class PAKBEIGFHHG : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::String*>* DNBAGBHBEME; // 0x18
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x20
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x28
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* OLMKFIMMCAG; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAKBEIGFHHG__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAKBEIGFHHG_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + PAKBEIGFHHG_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAKBEIGFHHG_BNAEBGCGAEL_OFFSET))(this);
	}
};
