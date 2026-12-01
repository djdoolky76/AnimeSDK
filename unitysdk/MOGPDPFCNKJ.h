#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define MOGPDPFCNKJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16BC0180)
#define MOGPDPFCNKJ_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16BC00D0)
#define MOGPDPFCNKJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16BBFEA0)
#define MOGPDPFCNKJ__CTOR_OFFSET UNITYSDK_OFFSET(0x16BC0170)

inline static constexpr unsigned int MOGPDPFCNKJ_TypeDefinitionIndex = 85463;

class MOGPDPFCNKJ : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* CINONIFPCPI; // 0x18
	::UnityEngine::RectTransform* KGNGPBOEADG; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* GIBJKPHADMK; // 0x28
	::MonoUITableScrollV2* JEDBOKOLAKM; // 0x30
	::EBCLJGKEICM* LJNJLBAILFO; // 0x38
	::UnityEngine::GameObject* HCEHGMLFIBD; // 0x40
	::MonoUITableScrollV2* NCEHHJHPFMO; // 0x48
	::UnityEngine::RectTransform* IBOIKLOMIBN; // 0x50
	::MonoUITableScrollV2* GKNFGELAPCI; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* PPMBFIKHNIE; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* NGJJPPDADNF; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOGPDPFCNKJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MOGPDPFCNKJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOGPDPFCNKJ_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MOGPDPFCNKJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
