#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define IBHCDNECMAK_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1C72ED00)
#define IBHCDNECMAK_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1C72F0F0)
#define IBHCDNECMAK_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1C72EE40)
#define IBHCDNECMAK__CTOR_OFFSET UNITYSDK_OFFSET(0x1C72EFF0)

inline static constexpr unsigned int IBHCDNECMAK_TypeDefinitionIndex = 44831;

class IBHCDNECMAK : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::String*>* NLCMGEKKLFM; // 0x18
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x20
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBHCDNECMAK__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBHCDNECMAK_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + IBHCDNECMAK_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBHCDNECMAK_BNAEBGCGAEL_OFFSET))(this);
	}
};
