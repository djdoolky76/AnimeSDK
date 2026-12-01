#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/EntityType.h"
#include "unitysdk/Nap/NapECS/EcsComponent.h"

namespace MoleMole::Battle { class Entity; }

#define ABOAIIFNBEF_AFTERCLEAN_OFFSET UNITYSDK_OFFSET(0x1B3804E0)
#define ABOAIIFNBEF_BPMMJJKCNBO_OFFSET UNITYSDK_OFFSET(0x1B3805E0)
#define ABOAIIFNBEF_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x1B380650)
#define ABOAIIFNBEF_KJLPMDPLHFF_OFFSET UNITYSDK_OFFSET(0x1B3805D0)
#define ABOAIIFNBEF_KKKFDANOHKF_OFFSET UNITYSDK_OFFSET(0x1B380600)
#define ABOAIIFNBEF_NDNOGNNHNAK_OFFSET UNITYSDK_OFFSET(0x1B3805F0)
#define ABOAIIFNBEF_NMEIOBJLHGH_OFFSET UNITYSDK_OFFSET(0x1B380730)
#define ABOAIIFNBEF_NOOGKEHJFHE_OFFSET UNITYSDK_OFFSET(0x1B380580)
#define ABOAIIFNBEF_NPKBNBMDIDD_OFFSET UNITYSDK_OFFSET(0x1B3806D0)
#define ABOAIIFNBEF_PGGGGBCKIEH_OFFSET UNITYSDK_OFFSET(0x1B380530)
#define ABOAIIFNBEF__CTOR_OFFSET UNITYSDK_OFFSET(0x1B380570)

inline static constexpr unsigned int ABOAIIFNBEF_TypeDefinitionIndex = 75680;

class ABOAIIFNBEF : public ::Nap::NapECS::EcsComponent
{
public:
	::MoleMole::Battle::Entity* _DAOLCFPNIIA_k__BackingField; // 0x38
	::System::UInt32 _BALINAMOFNM_k__BackingField; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABOAIIFNBEF__CTOR_OFFSET))(this);
	}

	::System::Void AfterClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABOAIIFNBEF_AFTERCLEAN_OFFSET))(this);
	}

	::System::Void PGGGGBCKIEH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABOAIIFNBEF_PGGGGBCKIEH_OFFSET))(this);
	}

	::MoleMole::Config::EntityType NOOGKEHJFHE()
	{
		return ((::MoleMole::Config::EntityType(*)(::PVOID))((::PBYTE)hIl2Cpp + ABOAIIFNBEF_NOOGKEHJFHE_OFFSET))(this);
	}

	::System::UInt32 KJLPMDPLHFF()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + ABOAIIFNBEF_KJLPMDPLHFF_OFFSET))(this);
	}

	::System::Void BPMMJJKCNBO(::MoleMole::Battle::Entity* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + ABOAIIFNBEF_BPMMJJKCNBO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void NDNOGNNHNAK(::System::UInt32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + ABOAIIFNBEF_NDNOGNNHNAK_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void KKKFDANOHKF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABOAIIFNBEF_KKKFDANOHKF_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::Boolean FPJEKMFPILK)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Boolean))((::PBYTE)hIl2Cpp + ABOAIIFNBEF_KBMCCJFGBFI_OFFSET))(this, GKLLGGAELNG, FPJEKMFPILK);
	}

	::System::Boolean NPKBNBMDIDD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ABOAIIFNBEF_NPKBNBMDIDD_OFFSET))(this);
	}

	::MoleMole::Battle::Entity* NMEIOBJLHGH()
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID))((::PBYTE)hIl2Cpp + ABOAIIFNBEF_NMEIOBJLHGH_OFFSET))(this);
	}
};
