#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }

#define CEOIOIKJOMK_DJCKCMNLEFA_BFNAEDJMEFP_OFFSET UNITYSDK_OFFSET(0x167B0F30)
#define CEOIOIKJOMK_DJCKCMNLEFA_ECPAFCFPNIJ_OFFSET UNITYSDK_OFFSET(0x167B0F40)
#define CEOIOIKJOMK_DJCKCMNLEFA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x167B0E90)
#define CEOIOIKJOMK_DJCKCMNLEFA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x167B0DF0)
#define CEOIOIKJOMK_DJCKCMNLEFA__CTOR_OFFSET UNITYSDK_OFFSET(0x167B0E80)

inline static constexpr unsigned int CEOIOIKJOMK_DJCKCMNLEFA_TypeDefinitionIndex = 93170;

class CEOIOIKJOMK_DJCKCMNLEFA : public ::NCDBOLPGMJP
{
public:
	::MonoUITableScrollV2* _ELGPLGFJPKC_k__BackingField; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEOIOIKJOMK_DJCKCMNLEFA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CEOIOIKJOMK_DJCKCMNLEFA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CEOIOIKJOMK_DJCKCMNLEFA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void BFNAEDJMEFP(::MonoUITableScrollV2* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MonoUITableScrollV2*))((::PBYTE)hIl2Cpp + CEOIOIKJOMK_DJCKCMNLEFA_BFNAEDJMEFP_OFFSET))(this, HNKPIJBBEMN);
	}

	::MonoUITableScrollV2* ECPAFCFPNIJ()
	{
		return ((::MonoUITableScrollV2*(*)(::PVOID))((::PBYTE)hIl2Cpp + CEOIOIKJOMK_DJCKCMNLEFA_ECPAFCFPNIJ_OFFSET))(this);
	}
};
