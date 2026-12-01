#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMFKLNIKKFM.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }

#define JPIJPHPHJEL_FOGFACAOHCM_OFFSET UNITYSDK_OFFSET(0x17935010)
#define JPIJPHPHJEL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17934E20)
#define JPIJPHPHJEL_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x17934EA0)
#define JPIJPHPHJEL_PJKPFFICBFH_OFFSET UNITYSDK_OFFSET(0x17935000)
#define JPIJPHPHJEL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17934CE0)
#define JPIJPHPHJEL__CTOR_OFFSET UNITYSDK_OFFSET(0x17934F70)

inline static constexpr unsigned int JPIJPHPHJEL_TypeDefinitionIndex = 60265;

class JPIJPHPHJEL : public ::HMFKLNIKKFM
{
public:
	::FBHGBBPGIDE* _FLNOPGANDOP_k__BackingField; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPIJPHPHJEL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JPIJPHPHJEL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void PJKPFFICBFH(::FBHGBBPGIDE* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::FBHGBBPGIDE*))((::PBYTE)hIl2Cpp + JPIJPHPHJEL_PJKPFFICBFH_OFFSET))(this, HNKPIJBBEMN);
	}

	::FBHGBBPGIDE* FOGFACAOHCM()
	{
		return ((::FBHGBBPGIDE*(*)(::PVOID))((::PBYTE)hIl2Cpp + JPIJPHPHJEL_FOGFACAOHCM_OFFSET))(this);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPIJPHPHJEL_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPIJPHPHJEL_PBHNDPLMOKE_OFFSET))(this);
	}
};
