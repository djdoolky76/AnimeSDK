#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
template <typename T> class PALBHFKANAL_1;

#define PCHLEAPBMGH_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x14A76010)
#define PCHLEAPBMGH_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x14A76480)
#define PCHLEAPBMGH_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x14A761C0)
#define PCHLEAPBMGH__CTOR_OFFSET UNITYSDK_OFFSET(0x14A76340)

inline static constexpr unsigned int PCHLEAPBMGH_TypeDefinitionIndex = 87849;

class PCHLEAPBMGH : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* OLMKFIMMCAG; // 0x18
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x20
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x28
	::PALBHFKANAL_1<::System::Boolean>* FLANOKKOJKC; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCHLEAPBMGH__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCHLEAPBMGH_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + PCHLEAPBMGH_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCHLEAPBMGH_BNAEBGCGAEL_OFFSET))(this);
	}
};
