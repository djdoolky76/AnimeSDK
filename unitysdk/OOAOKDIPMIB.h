#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadSelectable; }
namespace MoleMole { class UIControlCollection; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }

#define OOAOKDIPMIB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x150481E0)
#define OOAOKDIPMIB_LIFBLGBJKEO_OFFSET UNITYSDK_OFFSET(0x15047FE0)
#define OOAOKDIPMIB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15048130)
#define OOAOKDIPMIB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15047DC0)
#define OOAOKDIPMIB__CTOR_OFFSET UNITYSDK_OFFSET(0x150481D0)

inline static constexpr unsigned int OOAOKDIPMIB_TypeDefinitionIndex = 67940;

class OOAOKDIPMIB : public ::NCDBOLPGMJP
{
public:
	::MoleMole::MonoGamepadSelectable* MKJJIKHMFBE; // 0x18
	::UnityEngine::GameObject* MNMAIOCOFGM; // 0x20
	::UnityEngine::GameObject* GNKOMIEMKDG; // 0x28
	::UnityEngine::GameObject* JMDDKHFLIIM; // 0x30
	::EBCLJGKEICM* MILKOOFAGAK; // 0x38
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x40
	::System::Collections::Generic::List_1<::UnityEngine::RectTransform*>* LHONKIJDFBO; // 0x48
	::UnityEngine::GameObject* IBBMHIKDLOG; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOAOKDIPMIB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OOAOKDIPMIB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOAOKDIPMIB_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OOAOKDIPMIB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Collections::Generic::List_1<::UnityEngine::RectTransform*>* LIFBLGBJKEO(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::UnityEngine::RectTransform*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OOAOKDIPMIB_LIFBLGBJKEO_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}
};
