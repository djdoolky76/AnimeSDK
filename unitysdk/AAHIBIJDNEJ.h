#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class NotificationBadge; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Animation; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITabButtonGroup; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }

#define AAHIBIJDNEJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1CE60A50)
#define AAHIBIJDNEJ_LGNHBBJKIHC_OFFSET UNITYSDK_OFFSET(0x1CE60710)
#define AAHIBIJDNEJ_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1CE60910)
#define AAHIBIJDNEJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1CE60480)
#define AAHIBIJDNEJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1CE60A40)

inline static constexpr unsigned int AAHIBIJDNEJ_TypeDefinitionIndex = 60691;

class AAHIBIJDNEJ : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* IBDAGMMLNAH; // 0x18
	::UnityEngine::Animation* NJHBKCGHBMO; // 0x20
	::FBHGBBPGIDE* POFKHOODFPA; // 0x28
	::MoleMole::NotificationBadge* EKAFKMOBODI; // 0x30
	::FBHGBBPGIDE* BMKJAEOPACF; // 0x38
	::EBCLJGKEICM* DGKGMKGHIMJ; // 0x40
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x48
	::UnityEngine::UI::Extension::UITabButtonGroup* LLOCCLOJDCJ; // 0x50
	::MoleMole::UIGeneralButtonController* INNKJEGLMIM; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* DKABGFFFKIC; // 0x60
	::System::Collections::Generic::List_1<::System::Object*>* JLKNGIMLPOM; // 0x68
	::UnityEngine::UI::Extension::UITimeWidget* KEKCABGNALB; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAHIBIJDNEJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AAHIBIJDNEJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Collections::Generic::List_1<::System::Object*>* LGNHBBJKIHC(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AAHIBIJDNEJ_LGNHBBJKIHC_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AAHIBIJDNEJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAHIBIJDNEJ_OOMHGIGLFKE_OFFSET))(this);
	}
};
