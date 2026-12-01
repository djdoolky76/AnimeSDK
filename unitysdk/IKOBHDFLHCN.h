#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define IKOBHDFLHCN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x204E1250)
#define IKOBHDFLHCN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x204E1140)
#define IKOBHDFLHCN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x204E0E20)
#define IKOBHDFLHCN__CTOR_OFFSET UNITYSDK_OFFSET(0x204E1240)

inline static constexpr unsigned int IKOBHDFLHCN_TypeDefinitionIndex = 100543;

class IKOBHDFLHCN : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* CKFGJKDKFIH; // 0x18
	::UnityEngine::GameObject* NEONLHFGNAI; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* APLOHIGFOPP; // 0x28
	::UnityEngine::GameObject* HGEKNBHBJLE; // 0x30
	::EBCLJGKEICM* KMDJGFNJLBL; // 0x38
	::UnityEngine::GameObject* DCCFNCFEDKB; // 0x40
	::UnityEngine::GameObject* FJBCAAJFGLD; // 0x48
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x50
	::UnityEngine::CanvasGroup* PAEMCNEOBPJ; // 0x58
	::EBCLJGKEICM* FDOECJMEICH; // 0x60
	::FBHGBBPGIDE* OLGJGHENBBN; // 0x68
	::UnityEngine::Animation* AKCEDJEJLNC; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* KGIBMMNAKOI; // 0x78
	::UnityEngine::UI::Extension::UILocalizationText* FHHNKKAPEDC; // 0x80
	::UnityEngine::GameObject* MFIGGEJGNLJ; // 0x88
	::UnityEngine::UI::Extension::UILocalizationText* DEFCEHLPIPL; // 0x90
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x98
	::UnityEngine::GameObject* LJNJLBAILFO; // 0xA0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKOBHDFLHCN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IKOBHDFLHCN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IKOBHDFLHCN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKOBHDFLHCN_OOMHGIGLFKE_OFFSET))(this);
	}
};
