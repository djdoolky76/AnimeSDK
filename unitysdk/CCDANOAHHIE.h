#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace UnityEngine { class RectTransform; }
template <typename T> class GAHFEIFNJIF_1;

#define CCDANOAHHIE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17493FD0)
#define CCDANOAHHIE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17493F00)
#define CCDANOAHHIE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17493CD0)
#define CCDANOAHHIE__CTOR_OFFSET UNITYSDK_OFFSET(0x17493FC0)

inline static constexpr unsigned int CCDANOAHHIE_TypeDefinitionIndex = 75746;

class CCDANOAHHIE : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* ICEDAPIDDNG; // 0x18
	::GAHFEIFNJIF_1<::System::Object*>* ANPGFDBEPAJ; // 0x20
	::GAHFEIFNJIF_1<::System::Object*>* IBFBOIBJPBP; // 0x28
	::UnityEngine::RectTransform* LJMLGOGNDMJ; // 0x30
	::EBCLJGKEICM* LJNJLBAILFO; // 0x38
	::MoleMole::NotificationBadgeEx* DLEKEBKNMBO; // 0x40
	::MoleMole::NotificationBadgeEx* LOJKAJMLAID; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCDANOAHHIE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CCDANOAHHIE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CCDANOAHHIE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCDANOAHHIE_OOMHGIGLFKE_OFFSET))(this);
	}
};
