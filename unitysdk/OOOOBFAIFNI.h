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
namespace UnityEngine { class Transform; }

#define OOOOBFAIFNI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15E2CB90)
#define OOOOBFAIFNI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15E2CAC0)
#define OOOOBFAIFNI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15E2C870)
#define OOOOBFAIFNI__CTOR_OFFSET UNITYSDK_OFFSET(0x15E2CB80)

inline static constexpr unsigned int OOOOBFAIFNI_TypeDefinitionIndex = 81317;

class OOOOBFAIFNI : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* DENONNCELMM; // 0x18
	::UnityEngine::Transform* ICMLCLGPOPH; // 0x20
	::UnityEngine::GameObject* GNKOMIEMKDG; // 0x28
	::UnityEngine::GameObject* MNMAIOCOFGM; // 0x30
	::MoleMole::MonoGamepadSelectable* MKJJIKHMFBE; // 0x38
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x40
	::UnityEngine::RectTransform* ACDBPKBOJIN; // 0x48
	::EBCLJGKEICM* MILKOOFAGAK; // 0x50
	::UnityEngine::GameObject* IBBMHIKDLOG; // 0x58
	::UnityEngine::GameObject* JMDDKHFLIIM; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOOOBFAIFNI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OOOOBFAIFNI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOOOBFAIFNI_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OOOOBFAIFNI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
