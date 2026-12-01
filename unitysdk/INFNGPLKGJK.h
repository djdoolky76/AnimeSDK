#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define INFNGPLKGJK_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1623FA20)
#define INFNGPLKGJK_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x16240110)
#define INFNGPLKGJK_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1623FBD0)
#define INFNGPLKGJK__CTOR_OFFSET UNITYSDK_OFFSET(0x1623FFD0)

inline static constexpr unsigned int INFNGPLKGJK_TypeDefinitionIndex = 49251;

class INFNGPLKGJK : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::String*>* DEGFEPAIIAC; // 0x18
	::PALBHFKANAL_1<::System::Single>* NKJDCGPHAGI; // 0x20
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x28
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INFNGPLKGJK__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INFNGPLKGJK_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + INFNGPLKGJK_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INFNGPLKGJK_BNAEBGCGAEL_OFFSET))(this);
	}
};
