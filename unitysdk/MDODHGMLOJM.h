#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define MDODHGMLOJM_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x169234C0)
#define MDODHGMLOJM_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x16924000)
#define MDODHGMLOJM_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x16923790)
#define MDODHGMLOJM__CTOR_OFFSET UNITYSDK_OFFSET(0x16923DB0)

inline static constexpr unsigned int MDODHGMLOJM_TypeDefinitionIndex = 44569;

class MDODHGMLOJM : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Int32>* JPMIJKJOKIK; // 0x28
	::PALBHFKANAL_1<::System::String*>* MKJLIOMPOCP; // 0x30
	::PALBHFKANAL_1<::System::Int32>* IGEKMHOAJHD; // 0x38
	::PALBHFKANAL_1<::System::Int32>* EKKEGKCDHBO; // 0x40
	::KLEAOGNADDK* MHJDMJCHCHE; // 0x48
	::PALBHFKANAL_1<::System::String*>* LFGMCEIKKDK; // 0x50
	::PALBHFKANAL_1<::System::Int32>* MIAHFBBJGJD; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDODHGMLOJM__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDODHGMLOJM_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + MDODHGMLOJM_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDODHGMLOJM_BNAEBGCGAEL_OFFSET))(this);
	}
};
