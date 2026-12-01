#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
class UIMainStoryParam;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class GAHFEIFNJIF_1;

#define BDAOCHCJBIF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x114BB7E0)
#define BDAOCHCJBIF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x114BB680)
#define BDAOCHCJBIF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x114BB330)
#define BDAOCHCJBIF__CTOR_OFFSET UNITYSDK_OFFSET(0x114BB7D0)

inline static constexpr unsigned int BDAOCHCJBIF_TypeDefinitionIndex = 86176;

class BDAOCHCJBIF : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* DKAPIDHMENN; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x20
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x28
	::GAHFEIFNJIF_1<::System::Object*>* HCKNNOHAEOL; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* CIBBMPDAPHA; // 0x38
	::UnityEngine::RectTransform* DEFCEHLPIPL; // 0x40
	::GAHFEIFNJIF_1<::System::Object*>* KEEAOKKEBJL; // 0x48
	::UIMainStoryParam* ELGBPCMEINF; // 0x50
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x58
	::UnityEngine::RectTransform* HCEHGMLFIBD; // 0x60
	::UnityEngine::RectTransform* FEJCDDBCFMK; // 0x68
	::UnityEngine::RectTransform* NDMHCIHKCEB; // 0x70
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x78
	::GAHFEIFNJIF_1<::System::Object*>* OKGLIKEOOOK; // 0x80
	::UnityEngine::RectTransform* GNKOMIEMKDG; // 0x88
	::UnityEngine::RectTransform* IHJOCGMLIHA; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDAOCHCJBIF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BDAOCHCJBIF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDAOCHCJBIF_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BDAOCHCJBIF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
