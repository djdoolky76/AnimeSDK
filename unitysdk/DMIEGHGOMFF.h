#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UITabButton; }

#define DMIEGHGOMFF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1551A5B0)
#define DMIEGHGOMFF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1551A520)
#define DMIEGHGOMFF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1551A3B0)
#define DMIEGHGOMFF__CTOR_OFFSET UNITYSDK_OFFSET(0x1551A5A0)

inline static constexpr unsigned int DMIEGHGOMFF_TypeDefinitionIndex = 60215;

class DMIEGHGOMFF : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UITabButton* JNLMAKNBPLP; // 0x18
	::UnityEngine::Transform* AJCMMFNGNHG; // 0x20
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMIEGHGOMFF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DMIEGHGOMFF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DMIEGHGOMFF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMIEGHGOMFF_OOMHGIGLFKE_OFFSET))(this);
	}
};
