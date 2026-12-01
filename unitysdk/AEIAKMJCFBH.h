#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define AEIAKMJCFBH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18D7F950)
#define AEIAKMJCFBH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18D7F880)
#define AEIAKMJCFBH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18D7F690)
#define AEIAKMJCFBH__CTOR_OFFSET UNITYSDK_OFFSET(0x18D7F940)

inline static constexpr unsigned int AEIAKMJCFBH_TypeDefinitionIndex = 92665;

class AEIAKMJCFBH : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* AJJDCJKGDFL; // 0x20
	::UnityEngine::GameObject* HCEHGMLFIBD; // 0x28
	::FBHGBBPGIDE* HPLFIKMKMNL; // 0x30
	::UnityEngine::GameObject* PMGIEEMJHIM; // 0x38
	::EBCLJGKEICM* PNOBMJALFGJ; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEIAKMJCFBH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AEIAKMJCFBH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AEIAKMJCFBH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEIAKMJCFBH_OOMHGIGLFKE_OFFSET))(this);
	}
};
