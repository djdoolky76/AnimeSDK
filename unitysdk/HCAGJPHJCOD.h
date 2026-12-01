#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MKBOBACNCGM.h"
#include "unitysdk/MoleMole/HollowChessboard/HackerGameCollisionData.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"

class FELDDGKOCEM;
class GOJAHBHOGFN;
class NLHDIPFGNDG;
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define HCAGJPHJCOD_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x1686FA50)
#define HCAGJPHJCOD_DNAKCFCFDIB_OFFSET UNITYSDK_OFFSET(0x168700D0)
#define HCAGJPHJCOD_GMKMLILEIFO_OFFSET UNITYSDK_OFFSET(0x16870180)
#define HCAGJPHJCOD_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x16870560)
#define HCAGJPHJCOD_JOJJLBMAJMI_OFFSET UNITYSDK_OFFSET(0x168704A0)
#define HCAGJPHJCOD_JPOFGOJBHEB_OFFSET UNITYSDK_OFFSET(0x16870600)
#define HCAGJPHJCOD_KPDFJKGHMFC_OFFSET UNITYSDK_OFFSET(0x16870170)
#define HCAGJPHJCOD_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x1686FCE0)
#define HCAGJPHJCOD__CTOR_OFFSET UNITYSDK_OFFSET(0x1686FF60)

inline static constexpr unsigned int HCAGJPHJCOD_TypeDefinitionIndex = 77846;

class HCAGJPHJCOD : public ::MKBOBACNCGM
{
public:
	::System::Action_2<::NLHDIPFGNDG*, ::FELDDGKOCEM*>* JGKLAFNJFMA; // 0x40
	::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HackerGameCollisionData>* FFBMGAONLOM; // 0x48
	::System::Action_1<::GOJAHBHOGFN*>* NKIKFPCFHNJ; // 0x50
	::Nap::NapECS::EcsFilter* _GHDLPLKHALE_k__BackingField; // 0x58
	::System::Collections::Generic::Dictionary_2<::MoleMole::HollowChessboard::HollowCell, ::System::UInt32>* EHOKDEGENPF; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCAGJPHJCOD__CTOR_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + HCAGJPHJCOD_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void LNGEAACMLEP(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HCAGJPHJCOD_LNGEAACMLEP_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void DNAKCFCFDIB(::System::Single JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HCAGJPHJCOD_DNAKCFCFDIB_OFFSET))(this, JHCNJMPAMGC);
	}

	::Nap::NapECS::EcsFilter* KPDFJKGHMFC()
	{
		return ((::Nap::NapECS::EcsFilter*(*)(::PVOID))((::PBYTE)hIl2Cpp + HCAGJPHJCOD_KPDFJKGHMFC_OFFSET))(this);
	}

	::System::Void GMKMLILEIFO(::GOJAHBHOGFN* IBPHHDALKAM)
	{
		return ((::System::Void(*)(::PVOID, ::GOJAHBHOGFN*))((::PBYTE)hIl2Cpp + HCAGJPHJCOD_GMKMLILEIFO_OFFSET))(this, IBPHHDALKAM);
	}

	::System::Void JOJJLBMAJMI(::NLHDIPFGNDG* KLFEKDGOOAD, ::FELDDGKOCEM* CDCMDBGNLLH)
	{
		return ((::System::Void(*)(::PVOID, ::NLHDIPFGNDG*, ::FELDDGKOCEM*))((::PBYTE)hIl2Cpp + HCAGJPHJCOD_JOJJLBMAJMI_OFFSET))(this, KLFEKDGOOAD, CDCMDBGNLLH);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + HCAGJPHJCOD_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void JPOFGOJBHEB(::Nap::NapECS::EcsFilter* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsFilter*))((::PBYTE)hIl2Cpp + HCAGJPHJCOD_JPOFGOJBHEB_OFFSET))(this, HNKPIJBBEMN);
	}
};
