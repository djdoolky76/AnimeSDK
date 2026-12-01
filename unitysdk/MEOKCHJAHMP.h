#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class DKCKLFPAHEL;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define MEOKCHJAHMP_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x14DD4A90)
#define MEOKCHJAHMP_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x14DD54A0)
#define MEOKCHJAHMP_JACLADOPDJL_OFFSET UNITYSDK_OFFSET(0x14DD4940)
#define MEOKCHJAHMP_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x14DD4D00)
#define MEOKCHJAHMP_PDNGCECNDCF_OFFSET UNITYSDK_OFFSET(0x14DD54B0)
#define MEOKCHJAHMP__CTOR_OFFSET UNITYSDK_OFFSET(0x14DD52C0)

inline static constexpr unsigned int MEOKCHJAHMP_TypeDefinitionIndex = 69568;

class MEOKCHJAHMP : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Int32>* ALGHFPFBIHH; // 0x28
	::PALBHFKANAL_1<::System::String*>* ACDHFLMDANN; // 0x30
	::PALBHFKANAL_1<::System::String*>* CIKDHPDPKLE; // 0x38
	::PALBHFKANAL_1<::System::Boolean>* EFFFPPKAMHC; // 0x40
	::PALBHFKANAL_1<::System::Int32>* OLGFBJJALNC; // 0x48
	::PALBHFKANAL_1<::System::String*>* JNHJKHGGGDO; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEOKCHJAHMP__CTOR_OFFSET))(this);
	}

	::System::Void JACLADOPDJL(::DKCKLFPAHEL* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + MEOKCHJAHMP_JACLADOPDJL_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEOKCHJAHMP_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + MEOKCHJAHMP_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEOKCHJAHMP_BNAEBGCGAEL_OFFSET))(this);
	}

	::System::Void PDNGCECNDCF(::DKCKLFPAHEL* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + MEOKCHJAHMP_PDNGCECNDCF_OFFSET))(this, JHCNJMPAMGC);
	}
};
