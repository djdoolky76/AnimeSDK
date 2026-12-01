#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }

#define IHGCDOJEOBN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1CB32140)
#define IHGCDOJEOBN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1CB32090)
#define IHGCDOJEOBN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1CB31EF0)
#define IHGCDOJEOBN__CTOR_OFFSET UNITYSDK_OFFSET(0x1CB32130)

inline static constexpr unsigned int IHGCDOJEOBN_TypeDefinitionIndex = 53054;

class IHGCDOJEOBN : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* PMGIEEMJHIM; // 0x18
	::EBCLJGKEICM* LDOCCLMLLAB; // 0x20
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHGCDOJEOBN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IHGCDOJEOBN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHGCDOJEOBN_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IHGCDOJEOBN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
