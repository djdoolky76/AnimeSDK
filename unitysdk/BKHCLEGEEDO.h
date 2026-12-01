#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class BNMIIKIECDP;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadTabButtonGroup; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITabButtonGroup; }
template <typename T> class GAHFEIFNJIF_1;

#define BKHCLEGEEDO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x114ED6F0)
#define BKHCLEGEEDO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x114ED660)
#define BKHCLEGEEDO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x114ED470)
#define BKHCLEGEEDO__CTOR_OFFSET UNITYSDK_OFFSET(0x114ED6E0)

inline static constexpr unsigned int BKHCLEGEEDO_TypeDefinitionIndex = 53304;

class BKHCLEGEEDO : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x18
	::MoleMole::MonoGamepadTabButtonGroup* EGIJEBPPAKF; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* EGINCEPJNJH; // 0x28
	::GAHFEIFNJIF_1<::BNMIIKIECDP*>* EBNMDFPFNNJ; // 0x30
	::UnityEngine::RectTransform* BLDAEMJPLLB; // 0x38
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x40
	::UnityEngine::UI::Extension::UITabButtonGroup* BFLACOALLJE; // 0x48
	::UnityEngine::Transform* GOAHEGICHKI; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKHCLEGEEDO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BKHCLEGEEDO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BKHCLEGEEDO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKHCLEGEEDO_OOMHGIGLFKE_OFFSET))(this);
	}
};
