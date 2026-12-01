#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }

#define IADIHBFIMII_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18DDC660)
#define IADIHBFIMII_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18DDC570)
#define IADIHBFIMII_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18DDC380)
#define IADIHBFIMII__CTOR_OFFSET UNITYSDK_OFFSET(0x18DDC650)

inline static constexpr unsigned int IADIHBFIMII_TypeDefinitionIndex = 41152;

class IADIHBFIMII : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* CEDCOEEJDFD; // 0x18
	::EBCLJGKEICM* BKIDKNCMGMJ; // 0x20
	::UnityEngine::RectTransform* DAKOCCNOEOA; // 0x28
	::UnityEngine::RectTransform* KMPPKHPBMEB; // 0x30
	::UnityEngine::Transform* KHJABIEPAKA; // 0x38
	::UnityEngine::Transform* OKCKINIMNHO; // 0x40
	::EBCLJGKEICM* BAGBACCDBCI; // 0x48
	::UnityEngine::RectTransform* ECKPNMFKHOC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IADIHBFIMII__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IADIHBFIMII_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IADIHBFIMII_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IADIHBFIMII_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
