#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
template <typename T> class PALBHFKANAL_1;

#define BPMLNNEJDJG_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x11507E50)
#define BPMLNNEJDJG_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x11508400)
#define BPMLNNEJDJG_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x11508050)
#define BPMLNNEJDJG__CTOR_OFFSET UNITYSDK_OFFSET(0x11508280)

inline static constexpr unsigned int BPMLNNEJDJG_TypeDefinitionIndex = 48350;

class BPMLNNEJDJG : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* OLMKFIMMCAG; // 0x18
	::PALBHFKANAL_1<::System::Boolean>* DIIIKDIGKHK; // 0x20
	::PALBHFKANAL_1<::System::Boolean>* DJLBEHNAAOC; // 0x28
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x30
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPMLNNEJDJG__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPMLNNEJDJG_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + BPMLNNEJDJG_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPMLNNEJDJG_BNAEBGCGAEL_OFFSET))(this);
	}
};
