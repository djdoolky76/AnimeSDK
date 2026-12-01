#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class DKCKLFPAHEL;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define IFOPEOLIIHA_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x18DEF410)
#define IFOPEOLIIHA_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x18DEFAC0)
#define IFOPEOLIIHA_JACLADOPDJL_OFFSET UNITYSDK_OFFSET(0x18DEF2C0)
#define IFOPEOLIIHA_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x18DEF560)
#define IFOPEOLIIHA_OLNPAGCIFHE_OFFSET UNITYSDK_OFFSET(0x18DEF780)
#define IFOPEOLIIHA_PDNGCECNDCF_OFFSET UNITYSDK_OFFSET(0x18DEFA30)
#define IFOPEOLIIHA__CTOR_OFFSET UNITYSDK_OFFSET(0x18DEF900)

inline static constexpr unsigned int IFOPEOLIIHA_TypeDefinitionIndex = 52112;

class IFOPEOLIIHA : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::String*>* ACDHFLMDANN; // 0x28
	::PALBHFKANAL_1<::System::String*>* JNHJKHGGGDO; // 0x30
	::PALBHFKANAL_1<::System::Boolean>* LECOHECFHBI; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFOPEOLIIHA__CTOR_OFFSET))(this);
	}

	::System::Void JACLADOPDJL(::DKCKLFPAHEL* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + IFOPEOLIIHA_JACLADOPDJL_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFOPEOLIIHA_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + IFOPEOLIIHA_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void PDNGCECNDCF(::DKCKLFPAHEL* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + IFOPEOLIIHA_PDNGCECNDCF_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void OLNPAGCIFHE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFOPEOLIIHA_OLNPAGCIFHE_OFFSET))(this);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFOPEOLIIHA_BNAEBGCGAEL_OFFSET))(this);
	}
};
