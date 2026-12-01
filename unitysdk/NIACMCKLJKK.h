#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadCustomList; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UIImgText; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define NIACMCKLJKK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x12016C20)
#define NIACMCKLJKK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x12016B20)
#define NIACMCKLJKK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x120168C0)
#define NIACMCKLJKK__CTOR_OFFSET UNITYSDK_OFFSET(0x12016C10)

inline static constexpr unsigned int NIACMCKLJKK_TypeDefinitionIndex = 75087;

class NIACMCKLJKK : public ::NCDBOLPGMJP
{
public:
	::MonoUITableScrollV2* DBCGOFNHPBB; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* ODDOEJENCKG; // 0x20
	::UnityEngine::RectTransform* GFANNIFCJMA; // 0x28
	::EBCLJGKEICM* LLKMOJFLNMH; // 0x30
	::MoleMole::MonoGamepadCustomList* GNNCMNDGCJE; // 0x38
	::EBCLJGKEICM* PGALCGEAKLE; // 0x40
	::UnityEngine::UI::Extension::UIImgText* FBNFMAKGABO; // 0x48
	::UnityEngine::RectTransform* BBDEOONNHHA; // 0x50
	::EBCLJGKEICM* FAABEHPDLLC; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* KPPBDOEDEKF; // 0x60
	::MonoUITableScrollV2* OEPFBEMIMKH; // 0x68
	::EBCLJGKEICM* BPEDIHBAJAC; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIACMCKLJKK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NIACMCKLJKK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NIACMCKLJKK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIACMCKLJKK_OOMHGIGLFKE_OFFSET))(this);
	}
};
