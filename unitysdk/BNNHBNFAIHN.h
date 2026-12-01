#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define BNNHBNFAIHN_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x114FE370)
#define BNNHBNFAIHN_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x114FE840)
#define BNNHBNFAIHN_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x114FE520)
#define BNNHBNFAIHN__CTOR_OFFSET UNITYSDK_OFFSET(0x114FE700)

inline static constexpr unsigned int BNNHBNFAIHN_TypeDefinitionIndex = 61825;

class BNNHBNFAIHN : public ::JAIDAAPFAGC
{
public:
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x18
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x20
	::KELKHOPINGK_1<::System::Int32>* FLPNGGBJLMG; // 0x28
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* MFDMGGMAAHH; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNNHBNFAIHN__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNNHBNFAIHN_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + BNNHBNFAIHN_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNNHBNFAIHN_BNAEBGCGAEL_OFFSET))(this);
	}
};
