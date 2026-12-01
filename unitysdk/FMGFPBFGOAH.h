#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI { class Text; }

#define FMGFPBFGOAH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1574DA50)
#define FMGFPBFGOAH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1574D960)
#define FMGFPBFGOAH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1574D7C0)
#define FMGFPBFGOAH__CTOR_OFFSET UNITYSDK_OFFSET(0x1574DA40)

inline static constexpr unsigned int FMGFPBFGOAH_TypeDefinitionIndex = 86298;

class FMGFPBFGOAH : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x18
	::FBHGBBPGIDE* EOAFAECOLFG; // 0x20
	::UnityEngine::UI::Text* MBDIGPKGCAE; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMGFPBFGOAH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FMGFPBFGOAH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FMGFPBFGOAH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMGFPBFGOAH_OOMHGIGLFKE_OFFSET))(this);
	}
};
