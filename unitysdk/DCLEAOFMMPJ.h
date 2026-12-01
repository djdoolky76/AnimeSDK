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

#define DCLEAOFMMPJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x196334C0)
#define DCLEAOFMMPJ_LIFBLGBJKEO_OFFSET UNITYSDK_OFFSET(0x196332A0)
#define DCLEAOFMMPJ_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x196333F0)
#define DCLEAOFMMPJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19633040)
#define DCLEAOFMMPJ__CTOR_OFFSET UNITYSDK_OFFSET(0x196334B0)

inline static constexpr unsigned int DCLEAOFMMPJ_TypeDefinitionIndex = 43316;

class DCLEAOFMMPJ : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* MNMAIOCOFGM; // 0x18
	::EBCLJGKEICM* MILKOOFAGAK; // 0x20
	::UnityEngine::RectTransform* KMFKDLAGKBE; // 0x28
	::FBHGBBPGIDE* EBNKLEHPKLF; // 0x30
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x38
	::UnityEngine::GameObject* IBBMHIKDLOG; // 0x40
	::UnityEngine::GameObject* JMDDKHFLIIM; // 0x48
	::UnityEngine::GameObject* GNKOMIEMKDG; // 0x50
	::MoleMole::MonoGamepadSelectable* MKJJIKHMFBE; // 0x58
	::System::Collections::Generic::List_1<::UnityEngine::RectTransform*>* LHONKIJDFBO; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCLEAOFMMPJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DCLEAOFMMPJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DCLEAOFMMPJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Collections::Generic::List_1<::UnityEngine::RectTransform*>* LIFBLGBJKEO(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::UnityEngine::RectTransform*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DCLEAOFMMPJ_LIFBLGBJKEO_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCLEAOFMMPJ_OOMHGIGLFKE_OFFSET))(this);
	}
};
