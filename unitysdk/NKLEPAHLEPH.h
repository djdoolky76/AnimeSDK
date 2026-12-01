#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CJHJGNJBLEK.h"

class CDKEALMCGHG;
namespace MoleMole::HollowChessboard { class HollowEntity; }

#define NKLEPAHLEPH_CMFIEJHPOPD_OFFSET UNITYSDK_OFFSET(0x11EF2830)
#define NKLEPAHLEPH_HCGPAPAGBPG_OFFSET UNITYSDK_OFFSET(0x11EF2810)
#define NKLEPAHLEPH_KIFPPHHOAPG_OFFSET UNITYSDK_OFFSET(0x11EF2800)
#define NKLEPAHLEPH_NCEBAPKGIIK_OFFSET UNITYSDK_OFFSET(0x11EF2840)
#define NKLEPAHLEPH_NMOEGCALHHN_OFFSET UNITYSDK_OFFSET(0x11EF2850)
#define NKLEPAHLEPH_POLAOHPNMCF_OFFSET UNITYSDK_OFFSET(0x11EF2820)
#define NKLEPAHLEPH__CTOR_OFFSET UNITYSDK_OFFSET(0x11EF2770)

inline static constexpr unsigned int NKLEPAHLEPH_TypeDefinitionIndex = 57733;

class NKLEPAHLEPH : public ::CJHJGNJBLEK
{
public:
	::MoleMole::HollowChessboard::HollowEntity* _HAMHGNOIGJF_k__BackingField; // 0x18
	::CDKEALMCGHG* _NPDIGEFKEPA_k__BackingField; // 0x20
	::System::Single _EPBPBDEHAOA_k__BackingField; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKLEPAHLEPH__CTOR_OFFSET))(this);
	}

	::System::Void KIFPPHHOAPG(::MoleMole::HollowChessboard::HollowEntity* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowEntity*))((::PBYTE)hIl2Cpp + NKLEPAHLEPH_KIFPPHHOAPG_OFFSET))(this, HNKPIJBBEMN);
	}

	::MoleMole::HollowChessboard::HollowEntity* HCGPAPAGBPG()
	{
		return ((::MoleMole::HollowChessboard::HollowEntity*(*)(::PVOID))((::PBYTE)hIl2Cpp + NKLEPAHLEPH_HCGPAPAGBPG_OFFSET))(this);
	}

	::System::Void POLAOHPNMCF(::CDKEALMCGHG* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::CDKEALMCGHG*))((::PBYTE)hIl2Cpp + NKLEPAHLEPH_POLAOHPNMCF_OFFSET))(this, HNKPIJBBEMN);
	}

	::CDKEALMCGHG* CMFIEJHPOPD()
	{
		return ((::CDKEALMCGHG*(*)(::PVOID))((::PBYTE)hIl2Cpp + NKLEPAHLEPH_CMFIEJHPOPD_OFFSET))(this);
	}

	::System::Void NCEBAPKGIIK(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NKLEPAHLEPH_NCEBAPKGIIK_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Single NMOEGCALHHN()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + NKLEPAHLEPH_NMOEGCALHHN_OFFSET))(this);
	}
};
