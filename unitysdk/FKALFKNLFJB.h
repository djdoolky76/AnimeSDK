#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace MoleMole { class UIInputFieldEx; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define FKALFKNLFJB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x184E8B90)
#define FKALFKNLFJB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x184E8AE0)
#define FKALFKNLFJB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x184E8860)
#define FKALFKNLFJB__CTOR_OFFSET UNITYSDK_OFFSET(0x184E8B80)

inline static constexpr unsigned int FKALFKNLFJB_TypeDefinitionIndex = 83155;

class FKALFKNLFJB : public ::NCDBOLPGMJP
{
public:
	::MoleMole::UIInputFieldEx* DCGIDEGEPDC; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* CGGCOEJMKED; // 0x20
	::UnityEngine::UI::Text* FIGMMDEOBEP; // 0x28
	::UnityEngine::UI::Text* ICOMPHHPADM; // 0x30
	::MoleMole::UIGeneralButtonController* BPEDIHBAJAC; // 0x38
	::UnityEngine::UI::Text* APKFKKIEAEN; // 0x40
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x48
	::UnityEngine::GameObject* NCPNKGNHJBG; // 0x50
	::UnityEngine::GameObject* PKGIJLMGOJC; // 0x58
	::UnityEngine::Transform* NDFJCLGAIOP; // 0x60
	::EBCLJGKEICM* LLKMOJFLNMH; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* IMHJGIPAOOJ; // 0x70
	::UnityEngine::UI::Text* OOEPMDABEKJ; // 0x78
	::UnityEngine::Transform* FKJACPEMBGP; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKALFKNLFJB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FKALFKNLFJB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKALFKNLFJB_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FKALFKNLFJB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
