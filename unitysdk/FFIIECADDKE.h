#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadSelectable; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define FFIIECADDKE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1602C770)
#define FFIIECADDKE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1602C6A0)
#define FFIIECADDKE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1602C440)
#define FFIIECADDKE__CTOR_OFFSET UNITYSDK_OFFSET(0x1602C760)

inline static constexpr unsigned int FFIIECADDKE_TypeDefinitionIndex = 62409;

class FFIIECADDKE : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* NPAHHNLCMGO; // 0x18
	::UnityEngine::GameObject* OOFICJCDGPN; // 0x20
	::UnityEngine::RectTransform* JLKMAPOAAPF; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* CPJCFEANGIJ; // 0x30
	::EBCLJGKEICM* DKCKNDDLGFP; // 0x38
	::UnityEngine::UI::Text* AJJDCJKGDFL; // 0x40
	::UnityEngine::GameObject* NPFNAEENCFI; // 0x48
	::UnityEngine::GameObject* EIKMMCLKAHC; // 0x50
	::MoleMole::MonoGamepadSelectable* LADGAIJMAAD; // 0x58
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x60
	::FBHGBBPGIDE* ABKLIBJMGOM; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFIIECADDKE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FFIIECADDKE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFIIECADDKE_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FFIIECADDKE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
