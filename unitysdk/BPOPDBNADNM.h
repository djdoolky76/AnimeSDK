#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/EFMNFHEMMBN.h"

class DKCKLFPAHEL;
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class PALBHFKANAL_1;

#define BPOPDBNADNM_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x16795560)
#define BPOPDBNADNM_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x167964A0)
#define BPOPDBNADNM_JACLADOPDJL_OFFSET UNITYSDK_OFFSET(0x167951B0)
#define BPOPDBNADNM_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x16795940)
#define BPOPDBNADNM_PDNGCECNDCF_OFFSET UNITYSDK_OFFSET(0x16796410)
#define BPOPDBNADNM__CTOR_OFFSET UNITYSDK_OFFSET(0x16796140)

inline static constexpr unsigned int BPOPDBNADNM_TypeDefinitionIndex = 56993;

class BPOPDBNADNM : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::UnityEngine::Vector3>* OPGFDAHPPJE; // 0x28
	::PALBHFKANAL_1<::System::Int32>* JLPHMPDPMIJ; // 0x30
	::PALBHFKANAL_1<::UnityEngine::Vector3>* MFAKJDDJACG; // 0x38
	::PALBHFKANAL_1<::UnityEngine::Vector3>* JNMPDMDBBLL; // 0x40
	::PALBHFKANAL_1<::UnityEngine::Vector3>* LHAOLHNALOI; // 0x48
	::PALBHFKANAL_1<::UnityEngine::Vector3>* ELPDCDMHMMK; // 0x50
	::PALBHFKANAL_1<::UnityEngine::Vector3>* FLHBBDMFHBP; // 0x58
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::Int32>*>* DHEEJMHJLDJ; // 0x60
	::PALBHFKANAL_1<::System::Int32>* ADHDPOMOLFB; // 0x68
	::PALBHFKANAL_1<::System::Int32>* NCDMLOKHPID; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPOPDBNADNM__CTOR_OFFSET))(this);
	}

	::System::Void JACLADOPDJL(::DKCKLFPAHEL* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + BPOPDBNADNM_JACLADOPDJL_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPOPDBNADNM_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + BPOPDBNADNM_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void PDNGCECNDCF(::DKCKLFPAHEL* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + BPOPDBNADNM_PDNGCECNDCF_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPOPDBNADNM_BNAEBGCGAEL_OFFSET))(this);
	}
};
