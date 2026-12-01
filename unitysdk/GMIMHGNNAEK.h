#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define GMIMHGNNAEK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16858600)
#define GMIMHGNNAEK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16858530)
#define GMIMHGNNAEK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16858320)
#define GMIMHGNNAEK__CTOR_OFFSET UNITYSDK_OFFSET(0x168585F0)

inline static constexpr unsigned int GMIMHGNNAEK_TypeDefinitionIndex = 74160;

class GMIMHGNNAEK : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* JJGGGFIPJBD; // 0x18
	::EBCLJGKEICM* NKLCJOKEJGD; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* GKDPIACMPFJ; // 0x28
	::UnityEngine::RectTransform* CKIKHEMAIIN; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* IBNMPEHFMLK; // 0x40
	::UnityEngine::GameObject* BJMACKCEJGG; // 0x48
	::UnityEngine::GameObject* NIPCALKCACI; // 0x50
	::EBCLJGKEICM* LMEHLJEGEON; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMIMHGNNAEK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GMIMHGNNAEK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMIMHGNNAEK_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GMIMHGNNAEK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
