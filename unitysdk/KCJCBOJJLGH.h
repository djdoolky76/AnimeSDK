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

#define KCJCBOJJLGH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17F13180)
#define KCJCBOJJLGH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17F13070)
#define KCJCBOJJLGH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17F12E40)
#define KCJCBOJJLGH__CTOR_OFFSET UNITYSDK_OFFSET(0x17F13170)

inline static constexpr unsigned int KCJCBOJJLGH_TypeDefinitionIndex = 60538;

class KCJCBOJJLGH : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* GNKOMIEMKDG; // 0x18
	::UnityEngine::GameObject* IBBMHIKDLOG; // 0x20
	::MoleMole::MonoGamepadSelectable* MKJJIKHMFBE; // 0x28
	::FBHGBBPGIDE* ILAJILMIBDL; // 0x30
	::EBCLJGKEICM* MILKOOFAGAK; // 0x38
	::UnityEngine::Transform* ICMLCLGPOPH; // 0x40
	::UnityEngine::GameObject* MNMAIOCOFGM; // 0x48
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x50
	::UnityEngine::GameObject* JMDDKHFLIIM; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCJCBOJJLGH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KCJCBOJJLGH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCJCBOJJLGH_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KCJCBOJJLGH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
