#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class UIControllerExtensionData;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define PAKCBIFAEOO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x192997D0)
#define PAKCBIFAEOO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19299630)
#define PAKCBIFAEOO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19299390)
#define PAKCBIFAEOO__CTOR_OFFSET UNITYSDK_OFFSET(0x192997C0)

inline static constexpr unsigned int PAKCBIFAEOO_TypeDefinitionIndex = 59308;

class PAKCBIFAEOO : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x18
	::UIControllerExtensionData* KHIFEGNFIBE; // 0x20
	::FBHGBBPGIDE* KEHJKJAHDND; // 0x28
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x30
	::UnityEngine::GameObject* KEACLOGIJPL; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* NOHOIGDJHIC; // 0x40
	::FBHGBBPGIDE* NIPCALKCACI; // 0x48
	::FBHGBBPGIDE* AJCMMFNGNHG; // 0x50
	::UnityEngine::GameObject* GALFJCKMJNF; // 0x58
	::FBHGBBPGIDE* MPCCDMEHPLG; // 0x60
	::FBHGBBPGIDE* OODBKGGNCIN; // 0x68
	::FBHGBBPGIDE* IMBFNHAKNCC; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAKCBIFAEOO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PAKCBIFAEOO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PAKCBIFAEOO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAKCBIFAEOO_OOMHGIGLFKE_OFFSET))(this);
	}
};
