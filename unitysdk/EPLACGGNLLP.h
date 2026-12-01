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

#define EPLACGGNLLP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1713C220)
#define EPLACGGNLLP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1713C120)
#define EPLACGGNLLP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1713BEB0)
#define EPLACGGNLLP__CTOR_OFFSET UNITYSDK_OFFSET(0x1713C210)

inline static constexpr unsigned int EPLACGGNLLP_TypeDefinitionIndex = 56548;

class EPLACGGNLLP : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* MMLBNAKMPFO; // 0x18
	::EBCLJGKEICM* MILKOOFAGAK; // 0x20
	::FBHGBBPGIDE* ACAADNCNMHI; // 0x28
	::UnityEngine::GameObject* MNMAIOCOFGM; // 0x30
	::UnityEngine::GameObject* EHMKPPNJOEE; // 0x38
	::UnityEngine::GameObject* IBBMHIKDLOG; // 0x40
	::UnityEngine::Transform* ICMLCLGPOPH; // 0x48
	::UnityEngine::GameObject* GNKOMIEMKDG; // 0x50
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x58
	::UnityEngine::GameObject* JMDDKHFLIIM; // 0x60
	::MoleMole::MonoGamepadSelectable* MKJJIKHMFBE; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPLACGGNLLP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EPLACGGNLLP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EPLACGGNLLP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPLACGGNLLP_OOMHGIGLFKE_OFFSET))(this);
	}
};
