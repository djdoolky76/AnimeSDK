#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define FFNEBGNKCJK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17342410)
#define FFNEBGNKCJK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17342240)
#define FFNEBGNKCJK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17341F10)
#define FFNEBGNKCJK__CTOR_OFFSET UNITYSDK_OFFSET(0x17342400)

inline static constexpr unsigned int FFNEBGNKCJK_TypeDefinitionIndex = 50737;

class FFNEBGNKCJK : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* OIEKNENEGHB; // 0x18
	::UnityEngine::Transform* NGHAIPOPBMB; // 0x20
	::UnityEngine::Transform* EKFABNPBBOO; // 0x28
	::EBCLJGKEICM* IBPDKPOLNOH; // 0x30
	::UnityEngine::Transform* AMNMHNOFLDM; // 0x38
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x40
	::FBHGBBPGIDE* KKNENPOHNIM; // 0x48
	::UnityEngine::Transform* OPALDBDPBPI; // 0x50
	::UnityEngine::Transform* MMBCFIOAIGC; // 0x58
	::EBCLJGKEICM* AALCLKMLFLN; // 0x60
	::EBCLJGKEICM* DGOHKGOACHG; // 0x68
	::EBCLJGKEICM* BEFMOOIHEHP; // 0x70
	::UnityEngine::RectTransform* FPPMAJFCILA; // 0x78
	::EBCLJGKEICM* ELMIACPMHBK; // 0x80
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x88
	::UnityEngine::Transform* GABABODBBOE; // 0x90
	::UnityEngine::UI::Extension::UILocalizationText* MIDBECFJPHK; // 0x98

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFNEBGNKCJK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FFNEBGNKCJK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFNEBGNKCJK_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FFNEBGNKCJK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
