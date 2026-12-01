#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadge; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }

#define LDCMBOAIEIA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x12E29380)
#define LDCMBOAIEIA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x12E292D0)
#define LDCMBOAIEIA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x12E290D0)
#define LDCMBOAIEIA__CTOR_OFFSET UNITYSDK_OFFSET(0x12E29370)

inline static constexpr unsigned int LDCMBOAIEIA_TypeDefinitionIndex = 92543;

class LDCMBOAIEIA : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x18
	::UnityEngine::GameObject* DEFCEHLPIPL; // 0x20
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x28
	::UnityEngine::RectTransform* HCEHGMLFIBD; // 0x30
	::UnityEngine::RectTransform* DBIFPLCPPIB; // 0x38
	::UnityEngine::GameObject* OOEFFNHLOAH; // 0x40
	::MoleMole::NotificationBadge* GNKOMIEMKDG; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDCMBOAIEIA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LDCMBOAIEIA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDCMBOAIEIA_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LDCMBOAIEIA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
