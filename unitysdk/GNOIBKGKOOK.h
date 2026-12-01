#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMFKLNIKKFM.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }

#define GNOIBKGKOOK_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x1889A670)
#define GNOIBKGKOOK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1889A5F0)
#define GNOIBKGKOOK__CTOR_OFFSET UNITYSDK_OFFSET(0x1889A6B0)

inline static constexpr unsigned int GNOIBKGKOOK_TypeDefinitionIndex = 69748;

class GNOIBKGKOOK : public ::HMFKLNIKKFM
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNOIBKGKOOK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GNOIBKGKOOK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNOIBKGKOOK_PBHNDPLMOKE_OFFSET))(this);
	}
};
