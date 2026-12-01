#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralIconCardRarityWidgetController; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define EJCKFEAAGPC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19B886A0)
#define EJCKFEAAGPC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19B885D0)
#define EJCKFEAAGPC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19B88300)
#define EJCKFEAAGPC__CTOR_OFFSET UNITYSDK_OFFSET(0x19B88690)

inline static constexpr unsigned int EJCKFEAAGPC_TypeDefinitionIndex = 75113;

class EJCKFEAAGPC : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* IBBMHIKDLOG; // 0x18
	::MoleMole::NotificationBadgeEx* GNKOMIEMKDG; // 0x20
	::UnityEngine::Transform* KGADEILOKMD; // 0x28
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralIconCardRarityWidgetController*>* EGBNFKOKJEK; // 0x30
	::UnityEngine::Transform* HKIMJGNCEIB; // 0x38
	::UnityEngine::Transform* LCKNGDPBHDC; // 0x40
	::UnityEngine::Transform* DNIDMJOMFOM; // 0x48
	::FBHGBBPGIDE* HEKFHMCHKOD; // 0x50
	::UnityEngine::Transform* DINDPAJHBMC; // 0x58
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* AMIBFAAHDEN; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x70
	::UnityEngine::Transform* FPPMAJFCILA; // 0x78
	::UnityEngine::Transform* MBGICHCBOMI; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJCKFEAAGPC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EJCKFEAAGPC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJCKFEAAGPC_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EJCKFEAAGPC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
