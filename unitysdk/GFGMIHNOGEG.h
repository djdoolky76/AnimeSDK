#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define GFGMIHNOGEG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1989DBA0)
#define GFGMIHNOGEG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1989DAD0)
#define GFGMIHNOGEG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1989D870)
#define GFGMIHNOGEG__CTOR_OFFSET UNITYSDK_OFFSET(0x1989DB90)

inline static constexpr unsigned int GFGMIHNOGEG_TypeDefinitionIndex = 81330;

class GFGMIHNOGEG : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* LJMNHJPGDMC; // 0x18
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* JHJGDDMAPPP; // 0x28
	::UnityEngine::UI::Text* JJHJPPPPAHF; // 0x30
	::EBCLJGKEICM* FAOGKOGPGHD; // 0x38
	::UnityEngine::UI::Text* JCBAMMCDGJA; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* PCJDGNNOECP; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* MHEJFNIPBFH; // 0x50
	::EBCLJGKEICM* DBBGNMPILGD; // 0x58
	::UnityEngine::Transform* APGCACNJBEK; // 0x60
	::UnityEngine::UI::Text* MBDIGPKGCAE; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFGMIHNOGEG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GFGMIHNOGEG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFGMIHNOGEG_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GFGMIHNOGEG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
