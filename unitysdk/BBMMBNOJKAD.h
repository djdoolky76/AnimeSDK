#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI { class Text; }

#define BBMMBNOJKAD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13AA7B10)
#define BBMMBNOJKAD_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13AA7A20)
#define BBMMBNOJKAD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13AA7850)
#define BBMMBNOJKAD__CTOR_OFFSET UNITYSDK_OFFSET(0x13AA7B00)

inline static constexpr unsigned int BBMMBNOJKAD_TypeDefinitionIndex = 69881;

class BBMMBNOJKAD : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* DEFCEHLPIPL; // 0x18
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x20
	::UnityEngine::GameObject* IBBMHIKDLOG; // 0x28
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x30
	::UnityEngine::UI::Text* NGPODGLHJCJ; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBMMBNOJKAD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BBMMBNOJKAD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BBMMBNOJKAD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBMMBNOJKAD_OOMHGIGLFKE_OFFSET))(this);
	}
};
