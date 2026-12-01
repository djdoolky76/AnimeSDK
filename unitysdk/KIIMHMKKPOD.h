#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMFKLNIKKFM.h"

class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class MonoHackProgressItem; }
namespace MoleMole { class UIControlCollection; }

#define KIIMHMKKPOD_BFJKGANINEP_OFFSET UNITYSDK_OFFSET(0x1B84EDD0)
#define KIIMHMKKPOD_EDONHMPCLMA_OFFSET UNITYSDK_OFFSET(0x1B84EDE0)
#define KIIMHMKKPOD_EJHGEGHPGOP_OFFSET UNITYSDK_OFFSET(0x1B84EDC0)
#define KIIMHMKKPOD_GCMABPPBPHJ_OFFSET UNITYSDK_OFFSET(0x1B84EDF0)
#define KIIMHMKKPOD_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x1B84EBF0)
#define KIIMHMKKPOD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1B84EB10)
#define KIIMHMKKPOD__CTOR_OFFSET UNITYSDK_OFFSET(0x1B84ED30)

inline static constexpr unsigned int KIIMHMKKPOD_TypeDefinitionIndex = 43891;

class KIIMHMKKPOD : public ::HMFKLNIKKFM
{
public:
	::JCDKDPFBJEG* _HDJMKHBFIOM_k__BackingField; // 0x28
	::MoleMole::MonoHackProgressItem* _HCLCLFGAHBG_k__BackingField; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIIMHMKKPOD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KIIMHMKKPOD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::JCDKDPFBJEG* EJHGEGHPGOP()
	{
		return ((::JCDKDPFBJEG*(*)(::PVOID))((::PBYTE)hIl2Cpp + KIIMHMKKPOD_EJHGEGHPGOP_OFFSET))(this);
	}

	::MoleMole::MonoHackProgressItem* BFJKGANINEP()
	{
		return ((::MoleMole::MonoHackProgressItem*(*)(::PVOID))((::PBYTE)hIl2Cpp + KIIMHMKKPOD_BFJKGANINEP_OFFSET))(this);
	}

	::System::Void EDONHMPCLMA(::JCDKDPFBJEG* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::JCDKDPFBJEG*))((::PBYTE)hIl2Cpp + KIIMHMKKPOD_EDONHMPCLMA_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void GCMABPPBPHJ(::MoleMole::MonoHackProgressItem* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::MonoHackProgressItem*))((::PBYTE)hIl2Cpp + KIIMHMKKPOD_GCMABPPBPHJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIIMHMKKPOD_PBHNDPLMOKE_OFFSET))(this);
	}
};
