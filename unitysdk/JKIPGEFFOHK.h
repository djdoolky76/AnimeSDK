#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define JKIPGEFFOHK_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x165D50A0)
#define JKIPGEFFOHK_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x165D54D0)
#define JKIPGEFFOHK_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x165D51E0)
#define JKIPGEFFOHK__CTOR_OFFSET UNITYSDK_OFFSET(0x165D53D0)

inline static constexpr unsigned int JKIPGEFFOHK_TypeDefinitionIndex = 95091;

class JKIPGEFFOHK : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x18
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x20
	::PALBHFKANAL_1<::System::String*>* NLFBKDLKKNN; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKIPGEFFOHK__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKIPGEFFOHK_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + JKIPGEFFOHK_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKIPGEFFOHK_BNAEBGCGAEL_OFFSET))(this);
	}
};
