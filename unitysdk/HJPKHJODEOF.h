#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class EFDJPODAPIJ;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define HJPKHJODEOF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1C70E610)
#define HJPKHJODEOF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1C70E4A0)
#define HJPKHJODEOF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1C70E120)
#define HJPKHJODEOF__CTOR_OFFSET UNITYSDK_OFFSET(0x1C70E600)

inline static constexpr unsigned int HJPKHJODEOF_TypeDefinitionIndex = 46710;

class HJPKHJODEOF : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* ENHBNAOBLCD; // 0x18
	::FBHGBBPGIDE* OIFCKJFFHCF; // 0x20
	::UnityEngine::RectTransform* PGDCBJNPOCL; // 0x28
	::FBHGBBPGIDE* NMIFGGFBHLE; // 0x30
	::UnityEngine::Transform* AKJDCGLOOGM; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* JNMDFHGLJFE; // 0x40
	::UnityEngine::Transform* NMLOIOMMHOB; // 0x48
	::UnityEngine::Transform* MMBOALEDELM; // 0x50
	::FBHGBBPGIDE* DBMCKFJNLIK; // 0x58
	::FBHGBBPGIDE* KHCKLGHELOK; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* HCFPAEKKMNF; // 0x68
	::UnityEngine::Transform* AAKLADPBAKH; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x78
	::EBCLJGKEICM* NBLDIFCFDJO; // 0x80
	::EBCLJGKEICM* OAFIIBAPFDD; // 0x88
	::EFDJPODAPIJ* PNOBINDHAGM; // 0x90
	::UnityEngine::GameObject* DFBDFHLABBI; // 0x98
	::UnityEngine::UI::Extension::UILocalizationText* DKAPIDHMENN; // 0xA0
	::UnityEngine::UI::Extension::UILocalizationText* IPNIMCICAHP; // 0xA8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJPKHJODEOF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HJPKHJODEOF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJPKHJODEOF_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HJPKHJODEOF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
