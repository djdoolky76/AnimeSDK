#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define EMFOEBMODNJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1710F740)
#define EMFOEBMODNJ_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1710F630)
#define EMFOEBMODNJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1710F3D0)
#define EMFOEBMODNJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1710F730)

inline static constexpr unsigned int EMFOEBMODNJ_TypeDefinitionIndex = 54752;

class EMFOEBMODNJ : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* DKAPIDHMENN; // 0x18
	::UnityEngine::Transform* GKPLOLILHCO; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* CFPDBOMKJJP; // 0x28
	::FBHGBBPGIDE* FGMNONNMPFJ; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* PBJHFDENJDJ; // 0x38
	::UnityEngine::RectTransform* HFHIOADEGHA; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* PCCDFBJOFMO; // 0x48
	::EBCLJGKEICM* KBMLICMFNJJ; // 0x50
	::EBCLJGKEICM* BKFJEFHIFNK; // 0x58
	::UnityEngine::GameObject* BBNNMINJHCA; // 0x60
	::UnityEngine::GameObject* CJEOGCDDKNJ; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMFOEBMODNJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EMFOEBMODNJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMFOEBMODNJ_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EMFOEBMODNJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
