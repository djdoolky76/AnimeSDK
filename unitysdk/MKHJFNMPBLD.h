#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }

#define MKHJFNMPBLD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16BAC590)
#define MKHJFNMPBLD_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16BAC4E0)
#define MKHJFNMPBLD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16BAC340)
#define MKHJFNMPBLD__CTOR_OFFSET UNITYSDK_OFFSET(0x16BAC580)

inline static constexpr unsigned int MKHJFNMPBLD_TypeDefinitionIndex = 61119;

class MKHJFNMPBLD : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UITimeWidget* BCMEHODPCKN; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x20
	::UnityEngine::RectTransform* BHCCCHJMAJN; // 0x28
	::UnityEngine::CanvasGroup* HFDFMCCHIFL; // 0x30
	::EBCLJGKEICM* EMLKEDDMFHO; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKHJFNMPBLD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MKHJFNMPBLD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKHJFNMPBLD_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MKHJFNMPBLD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
