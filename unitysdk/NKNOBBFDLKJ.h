#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define NKNOBBFDLKJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0xE544600)
#define NKNOBBFDLKJ_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0xE544500)
#define NKNOBBFDLKJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0xE5442E0)
#define NKNOBBFDLKJ__CTOR_OFFSET UNITYSDK_OFFSET(0xE5445F0)

inline static constexpr unsigned int NKNOBBFDLKJ_TypeDefinitionIndex = 71664;

class NKNOBBFDLKJ : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* IONDFHEJMDK; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* JOJAKBHNPDM; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* FBNFMAKGABO; // 0x28
	::FBHGBBPGIDE* DENONNCELMM; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* AMPMGANCLHP; // 0x38
	::EBCLJGKEICM* IAONDGCFMGO; // 0x40
	::FBHGBBPGIDE* COIGKFGKKON; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* IKKCGIPJAGO; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKNOBBFDLKJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NKNOBBFDLKJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NKNOBBFDLKJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKNOBBFDLKJ_OOMHGIGLFKE_OFFSET))(this);
	}
};
