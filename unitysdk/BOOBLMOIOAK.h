#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define BOOBLMOIOAK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1422E050)
#define BOOBLMOIOAK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1422DF30)
#define BOOBLMOIOAK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1422DCE0)
#define BOOBLMOIOAK__CTOR_OFFSET UNITYSDK_OFFSET(0x1422E040)

inline static constexpr unsigned int BOOBLMOIOAK_TypeDefinitionIndex = 53916;

class BOOBLMOIOAK : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* GNNHLJCOGDK; // 0x18
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x28
	::FBHGBBPGIDE* GALFJCKMJNF; // 0x30
	::FBHGBBPGIDE* LFFPJGKPLJF; // 0x38
	::UnityEngine::Transform* FPPMAJFCILA; // 0x40
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x48
	::UnityEngine::Transform* KGGALMIAIFH; // 0x50
	::MoleMole::NotificationBadgeEx* AJCMMFNGNHG; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOOBLMOIOAK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BOOBLMOIOAK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOOBLMOIOAK_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BOOBLMOIOAK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
