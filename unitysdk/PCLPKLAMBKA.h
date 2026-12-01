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

#define PCLPKLAMBKA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18021600)
#define PCLPKLAMBKA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18021500)
#define PCLPKLAMBKA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18021210)
#define PCLPKLAMBKA__CTOR_OFFSET UNITYSDK_OFFSET(0x180215F0)

inline static constexpr unsigned int PCLPKLAMBKA_TypeDefinitionIndex = 63296;

class PCLPKLAMBKA : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* GAAIIAIIBHD; // 0x18
	::MoleMole::NotificationBadgeEx* GNKOMIEMKDG; // 0x20
	::FBHGBBPGIDE* MKMMNKAACLK; // 0x28
	::UnityEngine::GameObject* IGEBFPAMLEA; // 0x30
	::UnityEngine::GameObject* ABBNADICEAC; // 0x38
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x40
	::EBCLJGKEICM* ACPKFDMBJCK; // 0x48
	::UnityEngine::GameObject* DMHPKKPODKM; // 0x50
	::UnityEngine::GameObject* IBBMHIKDLOG; // 0x58
	::UnityEngine::GameObject* AGLOPFGBLBK; // 0x60
	::UnityEngine::GameObject* MBPGBDOIDMO; // 0x68
	::UnityEngine::GameObject* PAHMMOMNIFE; // 0x70
	::UnityEngine::GameObject* OIBJNBNBPCC; // 0x78
	::UnityEngine::UI::Extension::UILocalizationText* NHGLKMOLOCH; // 0x80
	::UnityEngine::GameObject* IHEOGHDCNIF; // 0x88
	::FBHGBBPGIDE* BGADGDGJEIJ; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCLPKLAMBKA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PCLPKLAMBKA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PCLPKLAMBKA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCLPKLAMBKA_OOMHGIGLFKE_OFFSET))(this);
	}
};
