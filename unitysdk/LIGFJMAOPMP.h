#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define LIGFJMAOPMP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x180F7130)
#define LIGFJMAOPMP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x180F7060)
#define LIGFJMAOPMP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x180F6E90)
#define LIGFJMAOPMP__CTOR_OFFSET UNITYSDK_OFFSET(0x180F7120)

inline static constexpr unsigned int LIGFJMAOPMP_TypeDefinitionIndex = 63719;

class LIGFJMAOPMP : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* DLCLJGNHEOJ; // 0x18
	::UnityEngine::GameObject* IBBMHIKDLOG; // 0x20
	::UnityEngine::Animation* HHJNBIFKNDE; // 0x28
	::UnityEngine::Animation* JGKJJMNGBEL; // 0x30
	::EBCLJGKEICM* BOIADFEDDMJ; // 0x38
	::UnityEngine::GameObject* CGMIGBOFDPJ; // 0x40
	::UnityEngine::GameObject* AJMBLODHLLL; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIGFJMAOPMP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LIGFJMAOPMP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIGFJMAOPMP_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LIGFJMAOPMP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
