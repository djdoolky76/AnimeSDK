#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadSelectable; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI { class Text; }

#define AIPJEIJEFDP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x199400B0)
#define AIPJEIJEFDP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1993FFB0)
#define AIPJEIJEFDP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1993FD90)
#define AIPJEIJEFDP__CTOR_OFFSET UNITYSDK_OFFSET(0x199400A0)

inline static constexpr unsigned int AIPJEIJEFDP_TypeDefinitionIndex = 95615;

class AIPJEIJEFDP : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x18
	::UnityEngine::UI::Text* AJJDCJKGDFL; // 0x20
	::EBCLJGKEICM* DKCKNDDLGFP; // 0x28
	::MoleMole::MonoGamepadSelectable* LADGAIJMAAD; // 0x30
	::FBHGBBPGIDE* OOFICJCDGPN; // 0x38
	::UnityEngine::GameObject* NPFNAEENCFI; // 0x40
	::UnityEngine::GameObject* JDFLPOOOLDO; // 0x48
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIPJEIJEFDP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AIPJEIJEFDP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIPJEIJEFDP_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AIPJEIJEFDP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
