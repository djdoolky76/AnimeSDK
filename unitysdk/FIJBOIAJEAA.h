#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIInputFieldEx; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define FIJBOIAJEAA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x157407A0)
#define FIJBOIAJEAA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x157405F0)
#define FIJBOIAJEAA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15740290)
#define FIJBOIAJEAA__CTOR_OFFSET UNITYSDK_OFFSET(0x15740790)

inline static constexpr unsigned int FIJBOIAJEAA_TypeDefinitionIndex = 96634;

class FIJBOIAJEAA : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Text* NLELOFNOJGB; // 0x18
	::EBCLJGKEICM* DFFJPBMMHKE; // 0x20
	::MonoUITableScrollV2* ILJBLEFLANJ; // 0x28
	::EBCLJGKEICM* OIEKNENEGHB; // 0x30
	::FBHGBBPGIDE* LIFOKPBIJGG; // 0x38
	::EBCLJGKEICM* MCNIPLFMCAG; // 0x40
	::FBHGBBPGIDE* CPICNIGJHFI; // 0x48
	::EBCLJGKEICM* BPEDIHBAJAC; // 0x50
	::UnityEngine::GameObject* MEPJPAKFEAC; // 0x58
	::UnityEngine::GameObject* MFBCPMKJMAL; // 0x60
	::UnityEngine::UI::Text* BNJHAODJLEF; // 0x68
	::EBCLJGKEICM* GHGNLNGIPDD; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* PMBDAKDHLBM; // 0x78
	::MoleMole::UIInputFieldEx* FAHLPMFELFD; // 0x80
	::MoleMole::UIInputFieldEx* JDCMFBFKPNP; // 0x88
	::EBCLJGKEICM* DGOHKGOACHG; // 0x90
	::EBCLJGKEICM* FBKMOHPCLGN; // 0x98
	::UnityEngine::UI::Extension::UILocalizationText* KIPJCNGIFND; // 0xA0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FIJBOIAJEAA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FIJBOIAJEAA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FIJBOIAJEAA_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FIJBOIAJEAA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
