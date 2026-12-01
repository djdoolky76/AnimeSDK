#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class NotificationBadge; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }

#define MFMBMKKEPHA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14DDBA40)
#define MFMBMKKEPHA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14DDB940)
#define MFMBMKKEPHA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14DDB690)
#define MFMBMKKEPHA__CTOR_OFFSET UNITYSDK_OFFSET(0x14DDBA30)

inline static constexpr unsigned int MFMBMKKEPHA_TypeDefinitionIndex = 50282;

class MFMBMKKEPHA : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* FPPMAJFCILA; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x20
	::EBCLJGKEICM* GEMOMPCGJKP; // 0x28
	::UnityEngine::RectTransform* DINDPAJHBMC; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* JHABBKFJNCK; // 0x38
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x40
	::UnityEngine::UI::Extension::UITimeWidget* HGAAFIKOHJC; // 0x48
	::MoleMole::NotificationBadge* GNKOMIEMKDG; // 0x50
	::MoleMole::NotificationBadge* MPJHNBFJBBG; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* KDHAHNENPAP; // 0x60
	::MonoUITableScrollV2* GMAIFJBPKND; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* CBLGJGCGPIP; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* EEFDMHPFFOE; // 0x78
	::UnityEngine::UI::Extension::UILocalizationText* NKKFOLCJDLB; // 0x80
	::EBCLJGKEICM* HHOAHBFGAOF; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFMBMKKEPHA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MFMBMKKEPHA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFMBMKKEPHA_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MFMBMKKEPHA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
