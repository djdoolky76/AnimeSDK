#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EFDJPODAPIJ;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define HKHEPBHPCNB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0xD004700)
#define HKHEPBHPCNB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0xD004610)
#define HKHEPBHPCNB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0xD0043D0)
#define HKHEPBHPCNB__CTOR_OFFSET UNITYSDK_OFFSET(0xD0046F0)

inline static constexpr unsigned int HKHEPBHPCNB_TypeDefinitionIndex = 44887;

class HKHEPBHPCNB : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x18
	::UnityEngine::GameObject* GAEPGPIBBBC; // 0x20
	::UnityEngine::GameObject* BDKAOALLNJE; // 0x28
	::UnityEngine::GameObject* CFKKBIIBMFF; // 0x30
	::EFDJPODAPIJ* HLCKIAOGEHE; // 0x38
	::UnityEngine::Transform* GDAOFAMFIAD; // 0x40
	::UnityEngine::GameObject* AJGOODFOPEA; // 0x48
	::UnityEngine::GameObject* IBBMHIKDLOG; // 0x50
	::UnityEngine::GameObject* PHKNLPNAGGD; // 0x58
	::UnityEngine::Transform* DEGOBHDMKLP; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKHEPBHPCNB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HKHEPBHPCNB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKHEPBHPCNB_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HKHEPBHPCNB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
