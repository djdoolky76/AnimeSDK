#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class GameObject; }

#define DCKAELLJJOD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16F99690)
#define DCKAELLJJOD_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16F99580)
#define DCKAELLJJOD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16F993D0)
#define DCKAELLJJOD__CTOR_OFFSET UNITYSDK_OFFSET(0x16F99680)

inline static constexpr unsigned int DCKAELLJJOD_TypeDefinitionIndex = 68699;

class DCKAELLJJOD : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* FELJKILINAA; // 0x18
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x20
	::UnityEngine::Animation* OKPKAFPAKOP; // 0x28
	::FBHGBBPGIDE* CCHEIEEBCEE; // 0x30
	::UnityEngine::GameObject* FLMBHOFPEPN; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCKAELLJJOD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DCKAELLJJOD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCKAELLJJOD_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DCKAELLJJOD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
