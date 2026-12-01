#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define PIOPLMJMNHK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1D0BC280)
#define PIOPLMJMNHK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1D0BC110)
#define PIOPLMJMNHK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1D0BBD80)
#define PIOPLMJMNHK__CTOR_OFFSET UNITYSDK_OFFSET(0x1D0BC270)

inline static constexpr unsigned int PIOPLMJMNHK_TypeDefinitionIndex = 84277;

class PIOPLMJMNHK : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* OAFIIBAPFDD; // 0x18
	::UnityEngine::GameObject* LDBACGABDJM; // 0x20
	::UnityEngine::GameObject* ECFJOOLELBG; // 0x28
	::EBCLJGKEICM* DGAJPKLKIDG; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* PPDBLMFBEKA; // 0x38
	::UnityEngine::Transform* NADPCDKPEAJ; // 0x40
	::UnityEngine::Transform* AKJDCGLOOGM; // 0x48
	::UnityEngine::GameObject* LDKPEKBPAEO; // 0x50
	::EBCLJGKEICM* BEFDODMGJFE; // 0x58
	::UnityEngine::GameObject* EKJFKOKOMMM; // 0x60
	::EBCLJGKEICM* NNBBGMCIGEC; // 0x68
	::UnityEngine::GameObject* DHCNLCMBHHA; // 0x70
	::UnityEngine::GameObject* OJJAJNCHAPK; // 0x78
	::FBHGBBPGIDE* NMIFGGFBHLE; // 0x80
	::UnityEngine::UI::Extension::UILocalizationText* HCFPAEKKMNF; // 0x88
	::UnityEngine::UI::Extension::UILocalizationText* IPNIMCICAHP; // 0x90
	::UnityEngine::UI::Extension::UILocalizationText* ENHBNAOBLCD; // 0x98
	::UnityEngine::GameObject* BIKCHHODLGG; // 0xA0
	::EBCLJGKEICM* JNLMAKNBPLP; // 0xA8
	::UnityEngine::Transform* MMBOALEDELM; // 0xB0
	::FBHGBBPGIDE* DBMCKFJNLIK; // 0xB8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIOPLMJMNHK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PIOPLMJMNHK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PIOPLMJMNHK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIOPLMJMNHK_OOMHGIGLFKE_OFFSET))(this);
	}
};
