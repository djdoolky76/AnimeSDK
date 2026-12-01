#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadCustomList; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define BCOMJMDKDFA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17DC6490)
#define BCOMJMDKDFA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17DC63C0)
#define BCOMJMDKDFA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17DC6190)
#define BCOMJMDKDFA__CTOR_OFFSET UNITYSDK_OFFSET(0x17DC6480)

inline static constexpr unsigned int BCOMJMDKDFA_TypeDefinitionIndex = 62684;

class BCOMJMDKDFA : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* FBNFMAKGABO; // 0x18
	::MoleMole::MonoGamepadCustomList* GNNCMNDGCJE; // 0x20
	::UnityEngine::RectTransform* CAIDLBGJCLA; // 0x28
	::UnityEngine::GameObject* LFLNEMJIACI; // 0x30
	::EBCLJGKEICM* MKPOOLFMDIO; // 0x38
	::UnityEngine::RectTransform* MFBCPMKJMAL; // 0x40
	::EBCLJGKEICM* FAABEHPDLLC; // 0x48
	::UnityEngine::RectTransform* CPELJNELJFP; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* KPPBDOEDEKF; // 0x58
	::EBCLJGKEICM* PGALCGEAKLE; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCOMJMDKDFA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BCOMJMDKDFA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BCOMJMDKDFA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCOMJMDKDFA_OOMHGIGLFKE_OFFSET))(this);
	}
};
