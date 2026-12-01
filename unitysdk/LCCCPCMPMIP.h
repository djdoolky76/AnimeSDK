#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
template <typename T> class PALBHFKANAL_1;

#define LCCCPCMPMIP_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1652DD90)
#define LCCCPCMPMIP_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1652E170)
#define LCCCPCMPMIP_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1652DED0)
#define LCCCPCMPMIP__CTOR_OFFSET UNITYSDK_OFFSET(0x1652E070)

inline static constexpr unsigned int LCCCPCMPMIP_TypeDefinitionIndex = 46722;

class LCCCPCMPMIP : public ::JAIDAAPFAGC
{
public:
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x18
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x20
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* BIMHFFJEMLA; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCCCPCMPMIP__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCCCPCMPMIP_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + LCCCPCMPMIP_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCCCPCMPMIP_BNAEBGCGAEL_OFFSET))(this);
	}
};
