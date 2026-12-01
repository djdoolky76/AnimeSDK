#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define FABGBOEBGFE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x154E0080)
#define FABGBOEBGFE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x154DFF10)
#define FABGBOEBGFE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x154DFC50)
#define FABGBOEBGFE__CTOR_OFFSET UNITYSDK_OFFSET(0x154E0070)

inline static constexpr unsigned int FABGBOEBGFE_TypeDefinitionIndex = 56899;

class FABGBOEBGFE : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* DKAPIDHMENN; // 0x18
	::FBHGBBPGIDE* AOFAEEOOGFO; // 0x20
	::FBHGBBPGIDE* CLMABMFBKKO; // 0x28
	::FBHGBBPGIDE* PAHMMOMNIFE; // 0x30
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x38
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x40
	::UnityEngine::RectTransform* KKNENPOHNIM; // 0x48
	::FBHGBBPGIDE* PICFKLGMNFA; // 0x50
	::UnityEngine::RectTransform* FPBJIACELJH; // 0x58
	::UnityEngine::RectTransform* FPPMAJFCILA; // 0x60
	::FBHGBBPGIDE* NGGNHMFNBGB; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* NMJKJCANHOH; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FABGBOEBGFE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FABGBOEBGFE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FABGBOEBGFE_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FABGBOEBGFE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
