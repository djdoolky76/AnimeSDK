#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadSelectable; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define OKGJCFFEJOI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x116BAC90)
#define OKGJCFFEJOI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x116BABE0)
#define OKGJCFFEJOI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x116BA9D0)
#define OKGJCFFEJOI__CTOR_OFFSET UNITYSDK_OFFSET(0x116BAC80)

inline static constexpr unsigned int OKGJCFFEJOI_TypeDefinitionIndex = 83008;

class OKGJCFFEJOI : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* MNMAIOCOFGM; // 0x18
	::UnityEngine::GameObject* GNKOMIEMKDG; // 0x20
	::UnityEngine::GameObject* IBBMHIKDLOG; // 0x28
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x30
	::UnityEngine::Transform* ICMLCLGPOPH; // 0x38
	::EBCLJGKEICM* MILKOOFAGAK; // 0x40
	::MoleMole::MonoGamepadSelectable* MKJJIKHMFBE; // 0x48
	::UnityEngine::GameObject* JMDDKHFLIIM; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKGJCFFEJOI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OKGJCFFEJOI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKGJCFFEJOI_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OKGJCFFEJOI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
