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
namespace UnityEngine::UI::Extension { class UITimeWidget; }

#define KGLOFFJNPKM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14AD4FD0)
#define KGLOFFJNPKM_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14AD4F20)
#define KGLOFFJNPKM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14AD4C90)
#define KGLOFFJNPKM__CTOR_OFFSET UNITYSDK_OFFSET(0x14AD4FC0)

inline static constexpr unsigned int KGLOFFJNPKM_TypeDefinitionIndex = 70311;

class KGLOFFJNPKM : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* KKNENPOHNIM; // 0x18
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x20
	::FBHGBBPGIDE* FEJCDDBCFMK; // 0x28
	::UnityEngine::RectTransform* HCEHGMLFIBD; // 0x30
	::UnityEngine::RectTransform* CFJOJIBJCDM; // 0x38
	::MoleMole::UIGeneralButtonController* MKLHMJGDKKI; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* NBBFFFNKHAO; // 0x48
	::UnityEngine::RectTransform* MFBCPMKJMAL; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* LLHGHDBGGCL; // 0x58
	::UnityEngine::UI::Extension::UITimeWidget* FBMODNJHCJP; // 0x60
	::UnityEngine::RectTransform* GDAOFAMFIAD; // 0x68
	::UnityEngine::GameObject* IBBMHIKDLOG; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* EFGFEEDOOHH; // 0x78
	::UnityEngine::GameObject* PGDKGLGJGBM; // 0x80
	::UnityEngine::RectTransform* AIPADCNJDBE; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGLOFFJNPKM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KGLOFFJNPKM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KGLOFFJNPKM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGLOFFJNPKM_OOMHGIGLFKE_OFFSET))(this);
	}
};
