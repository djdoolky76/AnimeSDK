#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
template <typename T> class PALBHFKANAL_1;

#define GNHJLAENJBO_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1301B730)
#define GNHJLAENJBO_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1301BC10)
#define GNHJLAENJBO_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1301B8E0)
#define GNHJLAENJBO__CTOR_OFFSET UNITYSDK_OFFSET(0x1301BAD0)

inline static constexpr unsigned int GNHJLAENJBO_TypeDefinitionIndex = 56299;

class GNHJLAENJBO : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x18
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x20
	::PALBHFKANAL_1<::System::Boolean>* POJBBOIPEFH; // 0x28
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* OLMKFIMMCAG; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNHJLAENJBO__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNHJLAENJBO_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + GNHJLAENJBO_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNHJLAENJBO_BNAEBGCGAEL_OFFSET))(this);
	}
};
