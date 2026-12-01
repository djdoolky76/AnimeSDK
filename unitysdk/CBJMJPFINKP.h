#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define CBJMJPFINKP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15E3F1B0)
#define CBJMJPFINKP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15E3F0E0)
#define CBJMJPFINKP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15E3EEE0)
#define CBJMJPFINKP__CTOR_OFFSET UNITYSDK_OFFSET(0x15E3F1A0)

inline static constexpr unsigned int CBJMJPFINKP_TypeDefinitionIndex = 67019;

class CBJMJPFINKP : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* BDKAOALLNJE; // 0x18
	::UnityEngine::GameObject* GAEPGPIBBBC; // 0x20
	::UnityEngine::GameObject* IBBMHIKDLOG; // 0x28
	::UnityEngine::GameObject* PHKNLPNAGGD; // 0x30
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x38
	::UnityEngine::GameObject* AJGOODFOPEA; // 0x40
	::UnityEngine::GameObject* CFKKBIIBMFF; // 0x48
	::UnityEngine::Transform* GDAOFAMFIAD; // 0x50
	::UnityEngine::Transform* DEGOBHDMKLP; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBJMJPFINKP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CBJMJPFINKP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBJMJPFINKP_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CBJMJPFINKP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
