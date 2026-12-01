#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define DFKEGMANBEP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x192031C0)
#define DFKEGMANBEP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19203130)
#define DFKEGMANBEP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19202F30)
#define DFKEGMANBEP__CTOR_OFFSET UNITYSDK_OFFSET(0x192031B0)

inline static constexpr unsigned int DFKEGMANBEP_TypeDefinitionIndex = 44394;

class DFKEGMANBEP : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* BOCKDGILJPE; // 0x18
	::UnityEngine::GameObject* DBIFPLCPPIB; // 0x20
	::MonoUITableScrollV2* BBIIHFALJLN; // 0x28
	::MoleMole::UIGeneralButtonController* MKLHMJGDKKI; // 0x30
	::UnityEngine::GameObject* FLMLDPDJGOJ; // 0x38
	::UnityEngine::RectTransform* KKNENPOHNIM; // 0x40
	::UnityEngine::GameObject* IBBMHIKDLOG; // 0x48
	::UnityEngine::GameObject* FEJCDDBCFMK; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* DLCLJGNHEOJ; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFKEGMANBEP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DFKEGMANBEP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DFKEGMANBEP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFKEGMANBEP_OOMHGIGLFKE_OFFSET))(this);
	}
};
