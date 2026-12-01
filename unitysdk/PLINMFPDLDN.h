#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }

#define PLINMFPDLDN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1D0C6B30)
#define PLINMFPDLDN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1D0C6960)
#define PLINMFPDLDN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1D0C6630)
#define PLINMFPDLDN__CTOR_OFFSET UNITYSDK_OFFSET(0x1D0C6B20)

inline static constexpr unsigned int PLINMFPDLDN_TypeDefinitionIndex = 52613;

class PLINMFPDLDN : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* GNKOMIEMKDG; // 0x18
	::EBCLJGKEICM* JFLIHJIPHML; // 0x20
	::UnityEngine::RectTransform* JNEOBCKPDND; // 0x28
	::UnityEngine::RectTransform* NJLHLFNNHDH; // 0x30
	::UnityEngine::RectTransform* PKPEEEEHDIC; // 0x38
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x40
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x48
	::FBHGBBPGIDE* MDNOEJIGCNK; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* FJINCADHFJH; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* CNPFIPJFLBP; // 0x60
	::UnityEngine::UI::Extension::UITimeWidget* FEJNGLLIBGL; // 0x68
	::FBHGBBPGIDE* EJOGNEDPKBD; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* AMDNIDBJAKA; // 0x78
	::UnityEngine::UI::Extension::UILocalizationText* BIIGMHEEAFC; // 0x80
	::FBHGBBPGIDE* NLGGDHAJAPA; // 0x88
	::FBHGBBPGIDE* HCEPLJPFELN; // 0x90
	::UnityEngine::RectTransform* HPEOGEOCOJE; // 0x98

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLINMFPDLDN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PLINMFPDLDN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLINMFPDLDN_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PLINMFPDLDN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
