#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadge; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define DOAAGMJNPCL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1554A960)
#define DOAAGMJNPCL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1554A820)
#define DOAAGMJNPCL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1554A610)
#define DOAAGMJNPCL__CTOR_OFFSET UNITYSDK_OFFSET(0x1554A950)

inline static constexpr unsigned int DOAAGMJNPCL_TypeDefinitionIndex = 96019;

class DOAAGMJNPCL : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* PGDKGLGJGBM; // 0x18
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x20
	::FBHGBBPGIDE* ABKLIBJMGOM; // 0x28
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x38
	::MoleMole::NotificationBadge* GNKOMIEMKDG; // 0x40
	::UnityEngine::Transform* PMEMCLNHDJD; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOAAGMJNPCL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DOAAGMJNPCL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DOAAGMJNPCL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOAAGMJNPCL_OOMHGIGLFKE_OFFSET))(this);
	}
};
