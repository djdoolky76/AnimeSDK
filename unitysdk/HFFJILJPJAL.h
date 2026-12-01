#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define HFFJILJPJAL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1FCF6340)
#define HFFJILJPJAL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1FCF6270)
#define HFFJILJPJAL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1FCF60F0)
#define HFFJILJPJAL__CTOR_OFFSET UNITYSDK_OFFSET(0x1FCF6330)

inline static constexpr unsigned int HFFJILJPJAL_TypeDefinitionIndex = 100600;

class HFFJILJPJAL : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* DLCLJGNHEOJ; // 0x18
	::UnityEngine::UI::Text* FKBJHIPAGFE; // 0x20
	::UnityEngine::UI::Text* DOAPALGAOOJ; // 0x28
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFFJILJPJAL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HFFJILJPJAL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFFJILJPJAL_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HFFJILJPJAL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
