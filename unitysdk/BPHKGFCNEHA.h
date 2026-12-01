#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define BPHKGFCNEHA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16794090)
#define BPHKGFCNEHA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16793F80)
#define BPHKGFCNEHA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16793D30)
#define BPHKGFCNEHA__CTOR_OFFSET UNITYSDK_OFFSET(0x16794080)

inline static constexpr unsigned int BPHKGFCNEHA_TypeDefinitionIndex = 50756;

class BPHKGFCNEHA : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* MHAFEFAGLGF; // 0x18
	::UnityEngine::Transform* HPPEKOJINNN; // 0x20
	::EBCLJGKEICM* BAEPJGOMGOA; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x30
	::UnityEngine::Transform* IHJOCGMLIHA; // 0x38
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x40
	::UnityEngine::Transform* FMMHMBDDGNA; // 0x48
	::UnityEngine::Animation* LLNIEKPPKDK; // 0x50
	::EBCLJGKEICM* IFCNAPCAEEH; // 0x58
	::UnityEngine::GameObject* NPLMEOCFDGD; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPHKGFCNEHA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BPHKGFCNEHA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPHKGFCNEHA_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BPHKGFCNEHA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
