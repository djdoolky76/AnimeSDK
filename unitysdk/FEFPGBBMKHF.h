#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define FEFPGBBMKHF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15CC1EE0)
#define FEFPGBBMKHF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15CC1E30)
#define FEFPGBBMKHF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15CC1C60)
#define FEFPGBBMKHF__CTOR_OFFSET UNITYSDK_OFFSET(0x15CC1ED0)

inline static constexpr unsigned int FEFPGBBMKHF_TypeDefinitionIndex = 83120;

class FEFPGBBMKHF : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* HBIANGHOPHO; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* AJJDCJKGDFL; // 0x20
	::FBHGBBPGIDE* LACAJBNJEGA; // 0x28
	::UnityEngine::GameObject* KJKBDLBIINI; // 0x30
	::UnityEngine::RectTransform* KKNENPOHNIM; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEFPGBBMKHF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FEFPGBBMKHF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FEFPGBBMKHF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEFPGBBMKHF_OOMHGIGLFKE_OFFSET))(this);
	}
};
