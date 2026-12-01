#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace UnityEngine { class RectTransform; }
template <typename T> class GAHFEIFNJIF_1;

#define AGINLLJNOGD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13A82280)
#define AGINLLJNOGD_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13A82180)
#define AGINLLJNOGD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13A81F20)
#define AGINLLJNOGD__CTOR_OFFSET UNITYSDK_OFFSET(0x13A82270)

inline static constexpr unsigned int AGINLLJNOGD_TypeDefinitionIndex = 95794;

class AGINLLJNOGD : public ::NCDBOLPGMJP
{
public:
	::GAHFEIFNJIF_1<::System::Object*>* FHOAFJOBCAB; // 0x18
	::MoleMole::NotificationBadgeEx* IDBEMGIPOHH; // 0x20
	::FBHGBBPGIDE* PAHMMOMNIFE; // 0x28
	::GAHFEIFNJIF_1<::System::Object*>* DFJEDBPDFEE; // 0x30
	::UnityEngine::RectTransform* EIKMMCLKAHC; // 0x38
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x40
	::UnityEngine::RectTransform* HIAKOPMLMOH; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGINLLJNOGD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AGINLLJNOGD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AGINLLJNOGD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGINLLJNOGD_OOMHGIGLFKE_OFFSET))(this);
	}
};
