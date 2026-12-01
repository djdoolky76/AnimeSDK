#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/NPCCrowd/Ability/EMontageEndBehavior.h"
#include "unitysdk/EFMNFHEMMBN.h"

class DKCKLFPAHEL;
template <typename T> class PALBHFKANAL_1;

#define DHPCILDAJMC_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x16FA9E00)
#define DHPCILDAJMC_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x16FAAA20)
#define DHPCILDAJMC_JACLADOPDJL_OFFSET UNITYSDK_OFFSET(0x16FA9C20)
#define DHPCILDAJMC_JCADIGLMJAH_OFFSET UNITYSDK_OFFSET(0x16FAA750)
#define DHPCILDAJMC_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x16FAA070)
#define DHPCILDAJMC_PDNGCECNDCF_OFFSET UNITYSDK_OFFSET(0x16FAA990)
#define DHPCILDAJMC__CTOR_OFFSET UNITYSDK_OFFSET(0x16FAA7B0)

inline static constexpr unsigned int DHPCILDAJMC_TypeDefinitionIndex = 55636;

class DHPCILDAJMC : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Boolean>* FNKFLNCDHOD; // 0x28
	::PALBHFKANAL_1<::System::Boolean>* MAOKLDBANPE; // 0x30
	::PALBHFKANAL_1<::System::Int32>* MJADKGNLBJH; // 0x38
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* FGAIPOOLCAE; // 0x40
	::PALBHFKANAL_1<::System::Int32>* DJEGMIOPPGF; // 0x48
	::PALBHFKANAL_1<::System::Int32>* NHMLEDMJGLN; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHPCILDAJMC__CTOR_OFFSET))(this);
	}

	::System::Void JACLADOPDJL(::DKCKLFPAHEL* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + DHPCILDAJMC_JACLADOPDJL_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHPCILDAJMC_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + DHPCILDAJMC_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	static ::NPCCrowd::Ability::EMontageEndBehavior JCADIGLMJAH(::System::Int32 MNIENDGGOAK, ::System::Boolean IHHPJBEJBEE)
	{
		return ((::NPCCrowd::Ability::EMontageEndBehavior(*)(::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + DHPCILDAJMC_JCADIGLMJAH_OFFSET))(MNIENDGGOAK, IHHPJBEJBEE);
	}

	::System::Void PDNGCECNDCF(::DKCKLFPAHEL* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + DHPCILDAJMC_PDNGCECNDCF_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHPCILDAJMC_BNAEBGCGAEL_OFFSET))(this);
	}
};
