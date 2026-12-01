#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class UIControllerExtensionData;
namespace MoleMole { class NotificationBadge; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define DDGECJEBCOJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x142F1F70)
#define DDGECJEBCOJ_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x142F1E30)
#define DDGECJEBCOJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x142F1BF0)
#define DDGECJEBCOJ__CTOR_OFFSET UNITYSDK_OFFSET(0x142F1F60)

inline static constexpr unsigned int DDGECJEBCOJ_TypeDefinitionIndex = 50656;

class DDGECJEBCOJ : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* FPPMAJFCILA; // 0x18
	::FBHGBBPGIDE* IMBFNHAKNCC; // 0x20
	::UnityEngine::GameObject* GALFJCKMJNF; // 0x28
	::MoleMole::NotificationBadge* HPNMJODKGPL; // 0x30
	::FBHGBBPGIDE* AJCMMFNGNHG; // 0x38
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x48
	::UnityEngine::GameObject* BCPPNGNKMCO; // 0x50
	::UIControllerExtensionData* KHIFEGNFIBE; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDGECJEBCOJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DDGECJEBCOJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DDGECJEBCOJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDGECJEBCOJ_OOMHGIGLFKE_OFFSET))(this);
	}
};
