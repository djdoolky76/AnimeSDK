#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Text; }

#define BMFNHIABNFD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x181AB1B0)
#define BMFNHIABNFD_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x181AB0E0)
#define BMFNHIABNFD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x181AAE80)
#define BMFNHIABNFD__CTOR_OFFSET UNITYSDK_OFFSET(0x181AB1A0)

inline static constexpr unsigned int BMFNHIABNFD_TypeDefinitionIndex = 61765;

class BMFNHIABNFD : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* MGLLJHPKFGE; // 0x18
	::UnityEngine::GameObject* DLAIJLDPAGO; // 0x20
	::UnityEngine::Transform* NMKBGCKHNND; // 0x28
	::UnityEngine::RectTransform* AENJJFNJCNE; // 0x30
	::UnityEngine::UI::Text* AJJDCJKGDFL; // 0x38
	::UnityEngine::RectTransform* KMPPKHPBMEB; // 0x40
	::UnityEngine::GameObject* FAJBMPIOKEL; // 0x48
	::UnityEngine::GameObject* NDJKJGFOGKA; // 0x50
	::UnityEngine::RectTransform* DDAAMOFGFPA; // 0x58
	::UnityEngine::UI::Text* OOEPMDABEKJ; // 0x60
	::UnityEngine::RectTransform* DLAEFJKKJDO; // 0x68
	::UnityEngine::RectTransform* MAONGLHPEOG; // 0x70
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMFNHIABNFD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BMFNHIABNFD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMFNHIABNFD_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BMFNHIABNFD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
