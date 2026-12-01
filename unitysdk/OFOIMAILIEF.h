#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define OFOIMAILIEF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17A13920)
#define OFOIMAILIEF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17A13810)
#define OFOIMAILIEF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17A13620)
#define OFOIMAILIEF__CTOR_OFFSET UNITYSDK_OFFSET(0x17A13910)

inline static constexpr unsigned int OFOIMAILIEF_TypeDefinitionIndex = 49691;

class OFOIMAILIEF : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* LEBHJJBGEHJ; // 0x18
	::UnityEngine::UI::Text* GKOPNPELKNO; // 0x20
	::EBCLJGKEICM* LGLIAPELGBO; // 0x28
	::FBHGBBPGIDE* DANIOOBJPEO; // 0x30
	::UnityEngine::GameObject* JCDIDDIFJLD; // 0x38
	::EBCLJGKEICM* KAGOIKIPMJA; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFOIMAILIEF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OFOIMAILIEF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFOIMAILIEF_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OFOIMAILIEF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
