#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define OFOELPIDOIE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x143B8E90)
#define OFOELPIDOIE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x143B8DA0)
#define OFOELPIDOIE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x143B8BA0)
#define OFOELPIDOIE__CTOR_OFFSET UNITYSDK_OFFSET(0x143B8E80)

inline static constexpr unsigned int OFOELPIDOIE_TypeDefinitionIndex = 88877;

class OFOELPIDOIE : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* NANDIGLBGPK; // 0x18
	::FBHGBBPGIDE* IHOFMGNABKH; // 0x20
	::UnityEngine::GameObject* FFKHCBPLIEF; // 0x28
	::FBHGBBPGIDE* OGIPOLCKFFA; // 0x30
	::UnityEngine::GameObject* OCEMJABCDCD; // 0x38
	::UnityEngine::Animation* NNMBHHLOADM; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* PDNODONALBG; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* LFPJIPCKKHF; // 0x50
	::UnityEngine::GameObject* KOEIHCGFKBF; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFOELPIDOIE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OFOELPIDOIE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OFOELPIDOIE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFOELPIDOIE_OOMHGIGLFKE_OFFSET))(this);
	}
};
