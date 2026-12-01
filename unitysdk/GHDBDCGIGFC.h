#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }

#define GHDBDCGIGFC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x11702990)
#define GHDBDCGIGFC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x117028A0)
#define GHDBDCGIGFC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x117026F0)
#define GHDBDCGIGFC__CTOR_OFFSET UNITYSDK_OFFSET(0x11702980)

inline static constexpr unsigned int GHDBDCGIGFC_TypeDefinitionIndex = 43559;

class GHDBDCGIGFC : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x18
	::UnityEngine::GameObject* HCEHGMLFIBD; // 0x20
	::UnityEngine::GameObject* IBBMHIKDLOG; // 0x28
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHDBDCGIGFC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GHDBDCGIGFC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GHDBDCGIGFC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHDBDCGIGFC_OOMHGIGLFKE_OFFSET))(this);
	}
};
