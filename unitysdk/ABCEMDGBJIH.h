#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define ABCEMDGBJIH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1576BF30)
#define ABCEMDGBJIH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1576BE30)
#define ABCEMDGBJIH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1576BC70)
#define ABCEMDGBJIH__CTOR_OFFSET UNITYSDK_OFFSET(0x1576BF20)

inline static constexpr unsigned int ABCEMDGBJIH_TypeDefinitionIndex = 72884;

class ABCEMDGBJIH : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x18
	::FBHGBBPGIDE* OMLNJNHKADF; // 0x20
	::FBHGBBPGIDE* KJOHFANABOB; // 0x28
	::FBHGBBPGIDE* GPPEDGEFLFN; // 0x30
	::FBHGBBPGIDE* ABKLIBJMGOM; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABCEMDGBJIH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ABCEMDGBJIH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ABCEMDGBJIH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABCEMDGBJIH_OOMHGIGLFKE_OFFSET))(this);
	}
};
