#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define JIOMKBBGCFI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x165CC020)
#define JIOMKBBGCFI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x165CBF50)
#define JIOMKBBGCFI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x165CBCD0)
#define JIOMKBBGCFI__CTOR_OFFSET UNITYSDK_OFFSET(0x165CC010)

inline static constexpr unsigned int JIOMKBBGCFI_TypeDefinitionIndex = 48550;

class JIOMKBBGCFI : public ::NCDBOLPGMJP
{
public:
	::MoleMole::NotificationBadgeEx* IAJOCNAKDIK; // 0x18
	::UnityEngine::GameObject* POJPINDGAAL; // 0x20
	::UnityEngine::GameObject* HLKFAKJOGEM; // 0x28
	::UnityEngine::GameObject* MGIBIPEIOPK; // 0x30
	::UnityEngine::GameObject* OPGABHIMPKF; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* NHGLKMOLOCH; // 0x40
	::FBHGBBPGIDE* CIOAIKLOMAB; // 0x48
	::UnityEngine::GameObject* NPLMEOCFDGD; // 0x50
	::FBHGBBPGIDE* PMAEIIBGIJN; // 0x58
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x60
	::UnityEngine::GameObject* NJLHLFNNHDH; // 0x68
	::UnityEngine::GameObject* MJIDKPKOPPL; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIOMKBBGCFI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JIOMKBBGCFI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIOMKBBGCFI_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JIOMKBBGCFI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
