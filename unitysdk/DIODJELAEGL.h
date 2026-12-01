#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/EFMNFHEMMBN.h"

class DKCKLFPAHEL;
class KLEAOGNADDK;
template <typename T> class PALBHFKANAL_1;

#define DIODJELAEGL_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x17C0FBF0)
#define DIODJELAEGL_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x17C106C0)
#define DIODJELAEGL_JACLADOPDJL_OFFSET UNITYSDK_OFFSET(0x17C0F7C0)
#define DIODJELAEGL_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x17C0FF70)
#define DIODJELAEGL_PDNGCECNDCF_OFFSET UNITYSDK_OFFSET(0x17C10630)
#define DIODJELAEGL__CTOR_OFFSET UNITYSDK_OFFSET(0x17C10300)

inline static constexpr unsigned int DIODJELAEGL_TypeDefinitionIndex = 49970;

class DIODJELAEGL : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Boolean>* KFPBGCGMFMK; // 0x28
	::KLEAOGNADDK* MHJDMJCHCHE; // 0x30
	::PALBHFKANAL_1<::System::Boolean>* KAPFBFCAMPE; // 0x38
	::PALBHFKANAL_1<::System::Boolean>* AIJBJLKKPFF; // 0x40
	::PALBHFKANAL_1<::System::Boolean>* GAMCFAGCGPG; // 0x48
	::KLEAOGNADDK* OPCCJLIJIEO; // 0x50
	::PALBHFKANAL_1<::UnityEngine::Vector3>* BKHCDEPJMDE; // 0x58
	::PALBHFKANAL_1<::System::Boolean>* AIMBFKKEFJH; // 0x60
	::PALBHFKANAL_1<::System::Boolean>* KDHBOPNFIFN; // 0x68
	::PALBHFKANAL_1<::System::Single>* IFLMIHBBDEM; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIODJELAEGL__CTOR_OFFSET))(this);
	}

	::System::Void JACLADOPDJL(::DKCKLFPAHEL* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + DIODJELAEGL_JACLADOPDJL_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIODJELAEGL_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + DIODJELAEGL_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void PDNGCECNDCF(::DKCKLFPAHEL* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + DIODJELAEGL_PDNGCECNDCF_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIODJELAEGL_BNAEBGCGAEL_OFFSET))(this);
	}
};
