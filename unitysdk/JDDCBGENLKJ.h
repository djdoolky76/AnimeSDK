#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIInputFieldEx; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define JDDCBGENLKJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x160D31A0)
#define JDDCBGENLKJ_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x160D30B0)
#define JDDCBGENLKJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x160D2E60)
#define JDDCBGENLKJ__CTOR_OFFSET UNITYSDK_OFFSET(0x160D3190)

inline static constexpr unsigned int JDDCBGENLKJ_TypeDefinitionIndex = 91087;

class JDDCBGENLKJ : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* DNAKEKDFDMK; // 0x18
	::UnityEngine::GameObject* NCPNKGNHJBG; // 0x20
	::UnityEngine::GameObject* PKGIJLMGOJC; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* IMHJGIPAOOJ; // 0x30
	::UnityEngine::UI::Text* OOEPMDABEKJ; // 0x38
	::UnityEngine::Transform* FKJACPEMBGP; // 0x40
	::UnityEngine::UI::Text* ICOMPHHPADM; // 0x48
	::UnityEngine::UI::Text* APKFKKIEAEN; // 0x50
	::EBCLJGKEICM* LLKMOJFLNMH; // 0x58
	::UnityEngine::UI::Text* FIGMMDEOBEP; // 0x60
	::MoleMole::UIInputFieldEx* DCGIDEGEPDC; // 0x68
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDDCBGENLKJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JDDCBGENLKJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDDCBGENLKJ_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JDDCBGENLKJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
