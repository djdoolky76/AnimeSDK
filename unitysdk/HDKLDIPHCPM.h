#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadSelectable; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }

#define HDKLDIPHCPM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13BC1FD0)
#define HDKLDIPHCPM_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13BC1EE0)
#define HDKLDIPHCPM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13BC1D50)
#define HDKLDIPHCPM__CTOR_OFFSET UNITYSDK_OFFSET(0x13BC1FC0)

inline static constexpr unsigned int HDKLDIPHCPM_TypeDefinitionIndex = 44820;

class HDKLDIPHCPM : public ::NCDBOLPGMJP
{
public:
	::MoleMole::MonoGamepadSelectable* LADGAIJMAAD; // 0x18
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x20
	::UnityEngine::GameObject* EIKMMCLKAHC; // 0x28
	::FBHGBBPGIDE* ABKLIBJMGOM; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDKLDIPHCPM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HDKLDIPHCPM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDKLDIPHCPM_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HDKLDIPHCPM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
