#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMFKLNIKKFM.h"

class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }

#define BLJCFBGDPOI_BMPHKPAHIJL_OFFSET UNITYSDK_OFFSET(0x15A8FDF0)
#define BLJCFBGDPOI_LJFAILKCAAL_OFFSET UNITYSDK_OFFSET(0x15A8FE00)
#define BLJCFBGDPOI_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x15A8FC90)
#define BLJCFBGDPOI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15A8FBF0)
#define BLJCFBGDPOI__CTOR_OFFSET UNITYSDK_OFFSET(0x15A8FD60)

inline static constexpr unsigned int BLJCFBGDPOI_TypeDefinitionIndex = 64858;

class BLJCFBGDPOI : public ::HMFKLNIKKFM
{
public:
	::MonoUITableScrollV2* _CDKMBKJEAFB_k__BackingField; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLJCFBGDPOI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BLJCFBGDPOI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLJCFBGDPOI_PBHNDPLMOKE_OFFSET))(this);
	}

	::MonoUITableScrollV2* BMPHKPAHIJL()
	{
		return ((::MonoUITableScrollV2*(*)(::PVOID))((::PBYTE)hIl2Cpp + BLJCFBGDPOI_BMPHKPAHIJL_OFFSET))(this);
	}

	::System::Void LJFAILKCAAL(::MonoUITableScrollV2* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MonoUITableScrollV2*))((::PBYTE)hIl2Cpp + BLJCFBGDPOI_LJFAILKCAAL_OFFSET))(this, HNKPIJBBEMN);
	}
};
