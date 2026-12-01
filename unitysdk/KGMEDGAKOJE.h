#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define KGMEDGAKOJE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17F19150)
#define KGMEDGAKOJE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17F19080)
#define KGMEDGAKOJE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17F18EE0)
#define KGMEDGAKOJE__CTOR_OFFSET UNITYSDK_OFFSET(0x17F19140)

inline static constexpr unsigned int KGMEDGAKOJE_TypeDefinitionIndex = 81113;

class KGMEDGAKOJE : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* NHGLKMOLOCH; // 0x18
	::UnityEngine::GameObject* GDACBOALMJD; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* BCMEHODPCKN; // 0x28
	::UnityEngine::GameObject* AGLEJILIOFF; // 0x30
	::EBCLJGKEICM* MOPCBEOHNOI; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGMEDGAKOJE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KGMEDGAKOJE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGMEDGAKOJE_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KGMEDGAKOJE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
