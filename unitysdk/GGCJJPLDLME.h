#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class DKCKLFPAHEL;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define GGCJJPLDLME_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x18BD08C0)
#define GGCJJPLDLME_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x18BD1010)
#define GGCJJPLDLME_JACLADOPDJL_OFFSET UNITYSDK_OFFSET(0x18BD06E0)
#define GGCJJPLDLME_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x18BD0A70)
#define GGCJJPLDLME_PDNGCECNDCF_OFFSET UNITYSDK_OFFSET(0x18BD0F80)
#define GGCJJPLDLME__CTOR_OFFSET UNITYSDK_OFFSET(0x18BD0E20)

inline static constexpr unsigned int GGCJJPLDLME_TypeDefinitionIndex = 51880;

class GGCJJPLDLME : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::String*>* OLELKOHIGLE; // 0x28
	::PALBHFKANAL_1<::System::Boolean>* FLANOKKOJKC; // 0x30
	::PALBHFKANAL_1<::System::Boolean>* OEEFMKNCDLJ; // 0x38
	::PALBHFKANAL_1<::System::Int32>* FBOBJNGLOJM; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGCJJPLDLME__CTOR_OFFSET))(this);
	}

	::System::Void JACLADOPDJL(::DKCKLFPAHEL* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + GGCJJPLDLME_JACLADOPDJL_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGCJJPLDLME_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + GGCJJPLDLME_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void PDNGCECNDCF(::DKCKLFPAHEL* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + GGCJJPLDLME_PDNGCECNDCF_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGCJJPLDLME_BNAEBGCGAEL_OFFSET))(this);
	}
};
