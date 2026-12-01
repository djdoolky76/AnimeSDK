#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadSelectable; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define MELMKNDLNKF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x131EF700)
#define MELMKNDLNKF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x131EF5F0)
#define MELMKNDLNKF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x131EF320)
#define MELMKNDLNKF__CTOR_OFFSET UNITYSDK_OFFSET(0x131EF6F0)

inline static constexpr unsigned int MELMKNDLNKF_TypeDefinitionIndex = 80520;

class MELMKNDLNKF : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* LJONDJCLAON; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* JJBIDGPIJKL; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* GANCOAKCFLD; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* MHHDPEBGCJA; // 0x38
	::UnityEngine::RectTransform* BJAEJJGNAMM; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x48
	::UnityEngine::RectTransform* FPPMAJFCILA; // 0x50
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x58
	::FBHGBBPGIDE* JIPIPMILBGN; // 0x60
	::UnityEngine::RectTransform* NJLHLFNNHDH; // 0x68
	::UnityEngine::RectTransform* LCFIDFJGIAH; // 0x70
	::UnityEngine::GameObject* PADJDIOEPEL; // 0x78
	::MoleMole::MonoGamepadSelectable* DBDHBIMMDKN; // 0x80
	::UnityEngine::GameObject* OHCKGGBMGOJ; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MELMKNDLNKF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MELMKNDLNKF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MELMKNDLNKF_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MELMKNDLNKF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
