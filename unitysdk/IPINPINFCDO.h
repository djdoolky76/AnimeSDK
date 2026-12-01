#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

class DKCKLFPAHEL;
template <typename T> class PALBHFKANAL_1;

#define IPINPINFCDO_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x165AE2F0)
#define IPINPINFCDO_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x165AE950)
#define IPINPINFCDO_JACLADOPDJL_OFFSET UNITYSDK_OFFSET(0x165AE1A0)
#define IPINPINFCDO_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x165AE3D0)
#define IPINPINFCDO_PDNGCECNDCF_OFFSET UNITYSDK_OFFSET(0x165AE8C0)
#define IPINPINFCDO__CTOR_OFFSET UNITYSDK_OFFSET(0x165AE7D0)

inline static constexpr unsigned int IPINPINFCDO_TypeDefinitionIndex = 48611;

class IPINPINFCDO : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Int32>* DJEGMIOPPGF; // 0x28
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* FGAIPOOLCAE; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPINPINFCDO__CTOR_OFFSET))(this);
	}

	::System::Void JACLADOPDJL(::DKCKLFPAHEL* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + IPINPINFCDO_JACLADOPDJL_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPINPINFCDO_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + IPINPINFCDO_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void PDNGCECNDCF(::DKCKLFPAHEL* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + IPINPINFCDO_PDNGCECNDCF_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPINPINFCDO_BNAEBGCGAEL_OFFSET))(this);
	}
};
