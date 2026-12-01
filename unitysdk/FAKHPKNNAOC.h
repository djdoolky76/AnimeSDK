#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class EFDJPODAPIJ;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define FAKHPKNNAOC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x154E1690)
#define FAKHPKNNAOC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x154E14B0)
#define FAKHPKNNAOC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x154E1070)
#define FAKHPKNNAOC__CTOR_OFFSET UNITYSDK_OFFSET(0x154E1680)

inline static constexpr unsigned int FAKHPKNNAOC_TypeDefinitionIndex = 74121;

class FAKHPKNNAOC : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* OJJAJNCHAPK; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* ENHBNAOBLCD; // 0x20
	::UnityEngine::Transform* MMBOALEDELM; // 0x28
	::UnityEngine::GameObject* BIKCHHODLGG; // 0x30
	::FBHGBBPGIDE* DBMCKFJNLIK; // 0x38
	::FBHGBBPGIDE* FNDPDOGOKKK; // 0x40
	::EBCLJGKEICM* NNBBGMCIGEC; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* HCFPAEKKMNF; // 0x50
	::EBCLJGKEICM* DGAJPKLKIDG; // 0x58
	::UnityEngine::RectTransform* PMGIEEMJHIM; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* PPDBLMFBEKA; // 0x68
	::EBCLJGKEICM* NBLDIFCFDJO; // 0x70
	::EBCLJGKEICM* OAFIIBAPFDD; // 0x78
	::UnityEngine::UI::Extension::UILocalizationText* DKPNLCNOMPH; // 0x80
	::UnityEngine::GameObject* EKJFKOKOMMM; // 0x88
	::UnityEngine::GameObject* LDBACGABDJM; // 0x90
	::EBCLJGKEICM* BEFDODMGJFE; // 0x98
	::UnityEngine::Transform* AKJDCGLOOGM; // 0xA0
	::FBHGBBPGIDE* NMIFGGFBHLE; // 0xA8
	::EFDJPODAPIJ* PNOBINDHAGM; // 0xB0
	::UnityEngine::GameObject* OOEFFNHLOAH; // 0xB8
	::UnityEngine::GameObject* ECFJOOLELBG; // 0xC0
	::UnityEngine::Transform* NADPCDKPEAJ; // 0xC8
	::EBCLJGKEICM* JNLMAKNBPLP; // 0xD0
	::UnityEngine::GameObject* LDKPEKBPAEO; // 0xD8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAKHPKNNAOC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FAKHPKNNAOC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAKHPKNNAOC_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FAKHPKNNAOC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
