#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"

class JHLIMENKNHM;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::HollowChessboard { class HollowEntity; }
namespace Nap::NapECS { class EcsEntity; }

#define EEDGMEGNFCG_AFTERCLEAN_OFFSET UNITYSDK_OFFSET(0x1C598200)
#define EEDGMEGNFCG_DFDEKBKGLIA_OFFSET UNITYSDK_OFFSET(0x1C5983E0)
#define EEDGMEGNFCG_FMBNLEMIKOD_OFFSET UNITYSDK_OFFSET(0x1C598300)
#define EEDGMEGNFCG_JFMGEOILEBK_OFFSET UNITYSDK_OFFSET(0x1C598260)
#define EEDGMEGNFCG_LCBCKMKOIIJ_OFFSET UNITYSDK_OFFSET(0x1C598310)
#define EEDGMEGNFCG_NMEIOBJLHGH_OFFSET UNITYSDK_OFFSET(0x1C598390)
#define EEDGMEGNFCG_NOHICKAKEFM_OFFSET UNITYSDK_OFFSET(0x1C598380)
#define EEDGMEGNFCG_ONADD_OFFSET UNITYSDK_OFFSET(0x1C598120)
#define EEDGMEGNFCG__CTOR_OFFSET UNITYSDK_OFFSET(0x1C598250)

inline static constexpr unsigned int EEDGMEGNFCG_TypeDefinitionIndex = 52138;

class EEDGMEGNFCG : public ::ABOAIIFNBEF
{
public:
	::MoleMole::HollowChessboard::HollowEntity* _ABNHBGHEPIJ_k__BackingField; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEDGMEGNFCG__CTOR_OFFSET))(this);
	}

	::System::Void OnAdd(::Nap::NapECS::EcsEntity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + EEDGMEGNFCG_ONADD_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Void AfterClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEDGMEGNFCG_AFTERCLEAN_OFFSET))(this);
	}

	::System::Void JFMGEOILEBK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEDGMEGNFCG_JFMGEOILEBK_OFFSET))(this);
	}

	::MoleMole::HollowChessboard::HollowEntity* FMBNLEMIKOD()
	{
		return ((::MoleMole::HollowChessboard::HollowEntity*(*)(::PVOID))((::PBYTE)hIl2Cpp + EEDGMEGNFCG_FMBNLEMIKOD_OFFSET))(this);
	}

	::JHLIMENKNHM* LCBCKMKOIIJ()
	{
		return ((::JHLIMENKNHM*(*)(::PVOID))((::PBYTE)hIl2Cpp + EEDGMEGNFCG_LCBCKMKOIIJ_OFFSET))(this);
	}

	::System::Void NOHICKAKEFM(::MoleMole::HollowChessboard::HollowEntity* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowEntity*))((::PBYTE)hIl2Cpp + EEDGMEGNFCG_NOHICKAKEFM_OFFSET))(this, HNKPIJBBEMN);
	}

	::MoleMole::Battle::Entity* NMEIOBJLHGH()
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID))((::PBYTE)hIl2Cpp + EEDGMEGNFCG_NMEIOBJLHGH_OFFSET))(this);
	}

	::System::Void DFDEKBKGLIA(::Nap::NapECS::EcsEntity* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + EEDGMEGNFCG_DFDEKBKGLIA_OFFSET))(this, JHCNJMPAMGC);
	}
};
