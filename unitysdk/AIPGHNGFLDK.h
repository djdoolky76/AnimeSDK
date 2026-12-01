#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadCustomList; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIWishlistAvatarPlanWidgetController; }
namespace MoleMole { class UIWishlistSkillPlanWidgetController; }
namespace MoleMole { class UIWishlistSuitPlanWidgetController; }
namespace UnityEngine { class GameObject; }
template <typename T> class DKHLMKMHCDN_1;

#define AIPGHNGFLDK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x179B9CC0)
#define AIPGHNGFLDK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x179B9AC0)
#define AIPGHNGFLDK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x179B96B0)
#define AIPGHNGFLDK__CTOR_OFFSET UNITYSDK_OFFSET(0x179B9CB0)

inline static constexpr unsigned int AIPGHNGFLDK_TypeDefinitionIndex = 49089;

class AIPGHNGFLDK : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* IOAKPMOJHDH; // 0x18
	::DKHLMKMHCDN_1<::MoleMole::UIWishlistSuitPlanWidgetController*>* DJBFFCKMKOI; // 0x20
	::MonoUITableScrollV2* MPOCHJIDCEJ; // 0x28
	::MoleMole::MonoGamepadCustomList* CHBANIJMAHP; // 0x30
	::EBCLJGKEICM* COAPJAAFLMJ; // 0x38
	::DKHLMKMHCDN_1<::MoleMole::UIWishlistSuitPlanWidgetController*>* IHBAPLMGLDO; // 0x40
	::DKHLMKMHCDN_1<::MoleMole::UIWishlistSkillPlanWidgetController*>* MELEGAILBIN; // 0x48
	::EBCLJGKEICM* LLKMOJFLNMH; // 0x50
	::MoleMole::MonoGamepadCustomList* ODPEILEIAFH; // 0x58
	::MonoUITableScrollV2* BGHGNKBIEBA; // 0x60
	::DKHLMKMHCDN_1<::MoleMole::UIWishlistSkillPlanWidgetController*>* FOPLKCLCEAC; // 0x68
	::DKHLMKMHCDN_1<::MoleMole::UIWishlistAvatarPlanWidgetController*>* AHCHEPLAFPO; // 0x70
	::DKHLMKMHCDN_1<::MoleMole::UIWishlistAvatarPlanWidgetController*>* DKNMAJJBFHK; // 0x78
	::UnityEngine::GameObject* ACNCOFNHOJD; // 0x80
	::MoleMole::MonoGamepadCustomList* CKCINNJCDEC; // 0x88
	::DKHLMKMHCDN_1<::MoleMole::UIWishlistSuitPlanWidgetController*>* EEBDKLOLHKF; // 0x90
	::UnityEngine::GameObject* NGAOHIKJOHG; // 0x98
	::MonoUITableScrollV2* GJOGKCPFEPK; // 0xA0
	::DKHLMKMHCDN_1<::MoleMole::UIWishlistSkillPlanWidgetController*>* CGAJNOIPLCL; // 0xA8
	::DKHLMKMHCDN_1<::MoleMole::UIWishlistAvatarPlanWidgetController*>* BEONMNGPLNA; // 0xB0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIPGHNGFLDK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AIPGHNGFLDK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIPGHNGFLDK_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AIPGHNGFLDK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
