#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class DKCKLFPAHEL;
class NAKBMNEBOEM;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define LDNCEEHFGLO_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x19761010)
#define LDNCEEHFGLO_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x197616B0)
#define LDNCEEHFGLO_JACLADOPDJL_OFFSET UNITYSDK_OFFSET(0x19760EC0)
#define LDNCEEHFGLO_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x19761280)
#define LDNCEEHFGLO_PDNGCECNDCF_OFFSET UNITYSDK_OFFSET(0x197616C0)
#define LDNCEEHFGLO__CTOR_OFFSET UNITYSDK_OFFSET(0x197614A0)

inline static constexpr unsigned int LDNCEEHFGLO_TypeDefinitionIndex = 83630;

class LDNCEEHFGLO : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Int32>* NEFOAHMCFIH; // 0x28
	::PALBHFKANAL_1<::System::String*>* EMBICNOJAAE; // 0x30
	::PALBHFKANAL_1<::System::Boolean>* MAOKLDBANPE; // 0x38
	::NAKBMNEBOEM* PEJFADHCDOK; // 0x40
	::PALBHFKANAL_1<::System::Boolean>* PLLCDKAPDIN; // 0x48
	::PALBHFKANAL_1<::System::Int32>* KIEDFLACCKC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDNCEEHFGLO__CTOR_OFFSET))(this);
	}

	::System::Void JACLADOPDJL(::DKCKLFPAHEL* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + LDNCEEHFGLO_JACLADOPDJL_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDNCEEHFGLO_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + LDNCEEHFGLO_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDNCEEHFGLO_BNAEBGCGAEL_OFFSET))(this);
	}

	::System::Void PDNGCECNDCF(::DKCKLFPAHEL* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + LDNCEEHFGLO_PDNGCECNDCF_OFFSET))(this, JHCNJMPAMGC);
	}
};
