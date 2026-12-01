#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class DKCKLFPAHEL;
class KLEAOGNADDK;
template <typename T> class PALBHFKANAL_1;

#define GFJJAKCDJFC_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x17E04060)
#define GFJJAKCDJFC_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x17E04830)
#define GFJJAKCDJFC_JACLADOPDJL_OFFSET UNITYSDK_OFFSET(0x17E03D90)
#define GFJJAKCDJFC_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x17E042C0)
#define GFJJAKCDJFC_PDNGCECNDCF_OFFSET UNITYSDK_OFFSET(0x17E048C0)
#define GFJJAKCDJFC__CTOR_OFFSET UNITYSDK_OFFSET(0x17E04670)

inline static constexpr unsigned int GFJJAKCDJFC_TypeDefinitionIndex = 87740;

class GFJJAKCDJFC : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::Single>* IEDKKDPKLEG; // 0x18
	::PALBHFKANAL_1<::UnityEngine::Vector3>* JHIELKCNECO; // 0x20
	::PALBHFKANAL_1<::UnityEngine::Vector3>* DNAPBCKNDOC; // 0x28
	::KLEAOGNADDK* CODNAKKAIEC; // 0x30
	::PALBHFKANAL_1<::System::Single>* GCNJPPOFJOM; // 0x38
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFJJAKCDJFC__CTOR_OFFSET))(this);
	}

	::System::Void JACLADOPDJL(::DKCKLFPAHEL* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + GFJJAKCDJFC_JACLADOPDJL_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFJJAKCDJFC_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + GFJJAKCDJFC_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFJJAKCDJFC_BNAEBGCGAEL_OFFSET))(this);
	}

	::System::Void PDNGCECNDCF(::DKCKLFPAHEL* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + GFJJAKCDJFC_PDNGCECNDCF_OFFSET))(this, JHCNJMPAMGC);
	}
};
