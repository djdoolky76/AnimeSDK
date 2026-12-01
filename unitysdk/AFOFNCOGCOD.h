#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
template <typename T> class PALBHFKANAL_1;

#define AFOFNCOGCOD_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x19931520)
#define AFOFNCOGCOD_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x199317B0)
#define AFOFNCOGCOD_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x19931660)
#define AFOFNCOGCOD__CTOR_OFFSET UNITYSDK_OFFSET(0x199316B0)

inline static constexpr unsigned int AFOFNCOGCOD_TypeDefinitionIndex = 71036;

class AFOFNCOGCOD : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x18
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* OLMKFIMMCAG; // 0x20
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFOFNCOGCOD__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFOFNCOGCOD_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + AFOFNCOGCOD_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFOFNCOGCOD_BNAEBGCGAEL_OFFSET))(this);
	}
};
