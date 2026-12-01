#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI { class Text; }

#define AGACKCGHMNB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x164FDDA0)
#define AGACKCGHMNB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x164FDCD0)
#define AGACKCGHMNB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x164FDB50)
#define AGACKCGHMNB__CTOR_OFFSET UNITYSDK_OFFSET(0x164FDD90)

inline static constexpr unsigned int AGACKCGHMNB_TypeDefinitionIndex = 48358;

class AGACKCGHMNB : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* HIAKOPMLMOH; // 0x18
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x20
	::UnityEngine::GameObject* GNKOMIEMKDG; // 0x28
	::UnityEngine::UI::Text* MBDIGPKGCAE; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGACKCGHMNB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AGACKCGHMNB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AGACKCGHMNB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGACKCGHMNB_OOMHGIGLFKE_OFFSET))(this);
	}
};
