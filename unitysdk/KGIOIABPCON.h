#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
class LevelUpProgressWidget;
namespace MoleMole { class MonoInputKey; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define KGIOIABPCON_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x10BABA60)
#define KGIOIABPCON_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x10BAB9D0)
#define KGIOIABPCON_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x10BAB7C0)
#define KGIOIABPCON__CTOR_OFFSET UNITYSDK_OFFSET(0x10BABA50)

inline static constexpr unsigned int KGIOIABPCON_TypeDefinitionIndex = 42716;

class KGIOIABPCON : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* GANPPHPIOPA; // 0x18
	::MoleMole::MonoInputKey* JBEBJDABAEP; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* FDCLPGMEPKB; // 0x28
	::UnityEngine::GameObject* HFJDKPDABDI; // 0x30
	::FBHGBBPGIDE* MDBKAPMJEML; // 0x38
	::LevelUpProgressWidget* DPMCCNIMCOK; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* HOMBELPNODI; // 0x48
	::MoleMole::MonoInputKey* KEBDBLJDNGN; // 0x50
	::UnityEngine::Transform* OPJDOKKHECK; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* IKLFLIEHDBE; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGIOIABPCON__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KGIOIABPCON_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGIOIABPCON_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KGIOIABPCON_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
