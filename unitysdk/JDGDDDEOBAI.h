#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define JDGDDDEOBAI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1C911330)
#define JDGDDDEOBAI_MHMPKNLKIOD_OFFSET UNITYSDK_OFFSET(0x1C911110)
#define JDGDDDEOBAI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1C911260)
#define JDGDDDEOBAI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1C910E30)
#define JDGDDDEOBAI__CTOR_OFFSET UNITYSDK_OFFSET(0x1C911320)

inline static constexpr unsigned int JDGDDDEOBAI_TypeDefinitionIndex = 40567;

class JDGDDDEOBAI : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x18
	::UnityEngine::CanvasGroup* NBEIINLFEPD; // 0x20
	::MoleMole::NotificationBadgeEx* HJMOMGJNGGL; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* NCMBLMPBFGL; // 0x30
	::UnityEngine::RectTransform* DLGGBBDDJHC; // 0x38
	::UnityEngine::RectTransform* CLOHDHNECFM; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* ECDDLAJOBPF; // 0x48
	::UnityEngine::Transform* PMGIEEMJHIM; // 0x50
	::UnityEngine::Transform* HCEHGMLFIBD; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* MMIEJMBPGAE; // 0x60
	::System::Collections::Generic::List_1<::UnityEngine::RectTransform*>* LHONKIJDFBO; // 0x68
	::System::Collections::Generic::List_1<::UnityEngine::RectTransform*>* KFMEIFOPGJB; // 0x70
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x78
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x80
	::UnityEngine::UI::Extension::UILocalizationText* GIGECKIOFPO; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDGDDDEOBAI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JDGDDDEOBAI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDGDDDEOBAI_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::UnityEngine::RectTransform*>* MHMPKNLKIOD(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::UnityEngine::RectTransform*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JDGDDDEOBAI_MHMPKNLKIOD_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JDGDDDEOBAI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
