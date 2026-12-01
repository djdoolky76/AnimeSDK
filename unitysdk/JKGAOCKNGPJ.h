#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadCustomList; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define JKGAOCKNGPJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18F16680)
#define JKGAOCKNGPJ_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18F165D0)
#define JKGAOCKNGPJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18F163A0)
#define JKGAOCKNGPJ__CTOR_OFFSET UNITYSDK_OFFSET(0x18F16670)

inline static constexpr unsigned int JKGAOCKNGPJ_TypeDefinitionIndex = 70867;

class JKGAOCKNGPJ : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* NFAKALMOPFI; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* BODCKGLCICH; // 0x20
	::UnityEngine::RectTransform* CAIDLBGJCLA; // 0x28
	::FBHGBBPGIDE* MHPACIPADJO; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* DIMMHHLNAOP; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* GCOCPIDKJBG; // 0x40
	::UnityEngine::RectTransform* NJLHLFNNHDH; // 0x48
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x50
	::MoleMole::MonoGamepadCustomList* GGHPLLPJOFB; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKGAOCKNGPJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JKGAOCKNGPJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKGAOCKNGPJ_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JKGAOCKNGPJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
