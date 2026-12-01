#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class KLEAOGNADDK;
namespace MoleMole { class BubbleGroupPlayGraphContent; }
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define CPNCLNLBONF_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1763F360)
#define CPNCLNLBONF_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1763FC50)
#define CPNCLNLBONF_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1763F4B0)
#define CPNCLNLBONF__CTOR_OFFSET UNITYSDK_OFFSET(0x1763FB00)

inline static constexpr unsigned int CPNCLNLBONF_TypeDefinitionIndex = 78224;

class CPNCLNLBONF : public ::IKCFHPCIPMH
{
public:
	::KLEAOGNADDK* CBJNDANFJDA; // 0x28
	::PALBHFKANAL_1<::MoleMole::BubbleGroupPlayGraphContent*>* LLENNHGNPLO; // 0x30
	::PALBHFKANAL_1<::System::String*>* IIONJNBODMP; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CPNCLNLBONF__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CPNCLNLBONF_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + CPNCLNLBONF_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CPNCLNLBONF_BNAEBGCGAEL_OFFSET))(this);
	}
};
