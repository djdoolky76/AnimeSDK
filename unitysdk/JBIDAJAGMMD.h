#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI { class Text; }

#define JBIDAJAGMMD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16252B00)
#define JBIDAJAGMMD_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16252A30)
#define JBIDAJAGMMD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x162528C0)
#define JBIDAJAGMMD__CTOR_OFFSET UNITYSDK_OFFSET(0x16252AF0)

inline static constexpr unsigned int JBIDAJAGMMD_TypeDefinitionIndex = 68968;

class JBIDAJAGMMD : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x18
	::UnityEngine::GameObject* EIKMMCLKAHC; // 0x20
	::UnityEngine::UI::Text* NGPODGLHJCJ; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JBIDAJAGMMD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JBIDAJAGMMD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JBIDAJAGMMD_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JBIDAJAGMMD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
