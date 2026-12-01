#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
template <typename T> class PALBHFKANAL_1;

#define OPHGFGPOPBI_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x19589B30)
#define OPHGFGPOPBI_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x19589FC0)
#define OPHGFGPOPBI_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x19589CE0)
#define OPHGFGPOPBI__CTOR_OFFSET UNITYSDK_OFFSET(0x19589E30)

inline static constexpr unsigned int OPHGFGPOPBI_TypeDefinitionIndex = 78472;

class OPHGFGPOPBI : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* OLMKFIMMCAG; // 0x18
	::KLEAOGNADDK* HFMCACHANNH; // 0x20
	::KLEAOGNADDK* OEIADOODINB; // 0x28
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPHGFGPOPBI__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPHGFGPOPBI_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + OPHGFGPOPBI_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPHGFGPOPBI_BNAEBGCGAEL_OFFSET))(this);
	}
};
