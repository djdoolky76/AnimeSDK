#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define LIJOIBPALNG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1681B210)
#define LIJOIBPALNG_NECELCJABIM_OFFSET UNITYSDK_OFFSET(0x1681AFA0)
#define LIJOIBPALNG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1681B180)
#define LIJOIBPALNG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1681ADB0)
#define LIJOIBPALNG__CTOR_OFFSET UNITYSDK_OFFSET(0x1681B200)

inline static constexpr unsigned int LIJOIBPALNG_TypeDefinitionIndex = 95914;

class LIJOIBPALNG : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* AJJDCJKGDFL; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* MHEJFNIPBFH; // 0x20
	::UnityEngine::Transform* DCDMEMGNCNA; // 0x28
	::FBHGBBPGIDE* HDKHKMNONEF; // 0x30
	::UnityEngine::Transform* BDHFLNLALDA; // 0x38
	::UnityEngine::Animation* AGGJCHJPGFF; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* JHJGDDMAPPP; // 0x48
	::System::Collections::Generic::List_1<::FBHGBBPGIDE*>* NBGANCGFJFB; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIJOIBPALNG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LIJOIBPALNG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIJOIBPALNG_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::FBHGBBPGIDE*>* NECELCJABIM(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::FBHGBBPGIDE*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LIJOIBPALNG_NECELCJABIM_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LIJOIBPALNG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
