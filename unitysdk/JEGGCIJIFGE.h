#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class EFDJPODAPIJ;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define JEGGCIJIFGE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x160DAFA0)
#define JEGGCIJIFGE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x160DAE30)
#define JEGGCIJIFGE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x160DAAE0)
#define JEGGCIJIFGE__CTOR_OFFSET UNITYSDK_OFFSET(0x160DAF90)

inline static constexpr unsigned int JEGGCIJIFGE_TypeDefinitionIndex = 67103;

class JEGGCIJIFGE : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* AKJDCGLOOGM; // 0x18
	::FBHGBBPGIDE* OIFCKJFFHCF; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* ENHBNAOBLCD; // 0x28
	::UnityEngine::Transform* MMBOALEDELM; // 0x30
	::EBCLJGKEICM* OAFIIBAPFDD; // 0x38
	::FBHGBBPGIDE* NMIFGGFBHLE; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* DKAPIDHMENN; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* JNMDFHGLJFE; // 0x58
	::EBCLJGKEICM* NBLDIFCFDJO; // 0x60
	::UnityEngine::Transform* NMLOIOMMHOB; // 0x68
	::UnityEngine::GameObject* DFBDFHLABBI; // 0x70
	::EFDJPODAPIJ* PNOBINDHAGM; // 0x78
	::FBHGBBPGIDE* DBMCKFJNLIK; // 0x80
	::UnityEngine::Transform* AAKLADPBAKH; // 0x88
	::UnityEngine::UI::Extension::UILocalizationText* HCFPAEKKMNF; // 0x90
	::FBHGBBPGIDE* KHCKLGHELOK; // 0x98

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEGGCIJIFGE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JEGGCIJIFGE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEGGCIJIFGE_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JEGGCIJIFGE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
