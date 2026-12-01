#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class BAMNBJMCMFE;
class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI { class Button; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define PCFAIBFMBGB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1801F100)
#define PCFAIBFMBGB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1801F050)
#define PCFAIBFMBGB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1801EDF0)
#define PCFAIBFMBGB__CTOR_OFFSET UNITYSDK_OFFSET(0x1801F0F0)

inline static constexpr unsigned int PCFAIBFMBGB_TypeDefinitionIndex = 92104;

class PCFAIBFMBGB : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Button* IPMFJGGPGCK; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* HJOMPKIOGLI; // 0x20
	::EBCLJGKEICM* IONDFHEJMDK; // 0x28
	::UnityEngine::UI::Button* ELFOHHJNNLE; // 0x30
	::BAMNBJMCMFE* BFLACOALLJE; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* PPJGIDHBGCG; // 0x40
	::UnityEngine::GameObject* EDNGLIIFMPI; // 0x48
	::EBCLJGKEICM* PFCNGPFKABI; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* CDCMGOBJJGE; // 0x58
	::UnityEngine::GameObject* DFNGHEGIDGG; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* LHPHAKKGFAL; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCFAIBFMBGB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PCFAIBFMBGB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PCFAIBFMBGB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCFAIBFMBGB_OOMHGIGLFKE_OFFSET))(this);
	}
};
