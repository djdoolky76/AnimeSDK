#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UITabButtonGroup; }

#define GNDLNPPMMIF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x215FBFF0)
#define GNDLNPPMMIF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x215FBEF0)
#define GNDLNPPMMIF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x215FBC70)
#define GNDLNPPMMIF__CTOR_OFFSET UNITYSDK_OFFSET(0x215FBFE0)

inline static constexpr unsigned int GNDLNPPMMIF_TypeDefinitionIndex = 100540;

class GNDLNPPMMIF : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UITabButtonGroup* EKOCFGBEMLG; // 0x18
	::UnityEngine::GameObject* OIDJHLBKION; // 0x20
	::UnityEngine::Animation* AKCEDJEJLNC; // 0x28
	::UnityEngine::GameObject* GLEEJPAKDCK; // 0x30
	::UnityEngine::GameObject* JAJECGGPBGL; // 0x38
	::UnityEngine::GameObject* GBOJBBNOPBH; // 0x40
	::MonoUITableScrollV2* PFOOKBGHDJL; // 0x48
	::UnityEngine::GameObject* ADDCJJAJMAG; // 0x50
	::MonoUITableScrollV2* FEBNEPLOACM; // 0x58
	::MonoUITableScrollV2* GKICEBPCKOF; // 0x60
	::UnityEngine::GameObject* NNPFDIDFIJI; // 0x68
	::EBCLJGKEICM* HHFFGLKBECG; // 0x70
	::UnityEngine::GameObject* JJIPJFKMOPG; // 0x78
	::EBCLJGKEICM* OEDGAODKAJI; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNDLNPPMMIF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GNDLNPPMMIF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNDLNPPMMIF_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GNDLNPPMMIF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
