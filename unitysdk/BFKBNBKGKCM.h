#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
template <typename T> class PALBHFKANAL_1;

#define BFKBNBKGKCM_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1996BFA0)
#define BFKBNBKGKCM_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1996C480)
#define BFKBNBKGKCM_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1996C150)
#define BFKBNBKGKCM__CTOR_OFFSET UNITYSDK_OFFSET(0x1996C340)

inline static constexpr unsigned int BFKBNBKGKCM_TypeDefinitionIndex = 88133;

class BFKBNBKGKCM : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::Boolean>* POJBBOIPEFH; // 0x18
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* OLMKFIMMCAG; // 0x20
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x28
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFKBNBKGKCM__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFKBNBKGKCM_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + BFKBNBKGKCM_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFKBNBKGKCM_BNAEBGCGAEL_OFFSET))(this);
	}
};
