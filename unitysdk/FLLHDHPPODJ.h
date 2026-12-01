#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class DKCKLFPAHEL;
class KLEAOGNADDK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class PALBHFKANAL_1;

#define FLLHDHPPODJ_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x13875560)
#define FLLHDHPPODJ_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x13875EF0)
#define FLLHDHPPODJ_JACLADOPDJL_OFFSET UNITYSDK_OFFSET(0x13875470)
#define FLLHDHPPODJ_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x13875820)
#define FLLHDHPPODJ_PDNGCECNDCF_OFFSET UNITYSDK_OFFSET(0x13875F80)
#define FLLHDHPPODJ__CTOR_OFFSET UNITYSDK_OFFSET(0x13875CF0)

inline static constexpr unsigned int FLLHDHPPODJ_TypeDefinitionIndex = 77798;

class FLLHDHPPODJ : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::String*>* FLJGEFFJPBL; // 0x18
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x20
	::PALBHFKANAL_1<::System::Boolean>* MGJBMJMDBMB; // 0x28
	::PALBHFKANAL_1<::System::Boolean>* EHLICNHMLDG; // 0x30
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::String*>*>* HJCHONAADOA; // 0x38
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x40
	::PALBHFKANAL_1<::System::String*>* BCADFDKNADC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLLHDHPPODJ__CTOR_OFFSET))(this);
	}

	::System::Void JACLADOPDJL(::DKCKLFPAHEL* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + FLLHDHPPODJ_JACLADOPDJL_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLLHDHPPODJ_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + FLLHDHPPODJ_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLLHDHPPODJ_BNAEBGCGAEL_OFFSET))(this);
	}

	::System::Void PDNGCECNDCF(::DKCKLFPAHEL* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + FLLHDHPPODJ_PDNGCECNDCF_OFFSET))(this, JHCNJMPAMGC);
	}
};
