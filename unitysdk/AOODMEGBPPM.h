#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIWishlistSkillItemWidgetController; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define AOODMEGBPPM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14B42680)
#define AOODMEGBPPM_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14B425B0)
#define AOODMEGBPPM_PBPNFJLFDAH_OFFSET UNITYSDK_OFFSET(0x14B423D0)
#define AOODMEGBPPM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14B421C0)
#define AOODMEGBPPM__CTOR_OFFSET UNITYSDK_OFFSET(0x14B42670)

inline static constexpr unsigned int AOODMEGBPPM_TypeDefinitionIndex = 57762;

class AOODMEGBPPM : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* GEGOCIINCKG; // 0x18
	::EBCLJGKEICM* KAGOIKIPMJA; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* CLKPDOLJKBF; // 0x28
	::UnityEngine::GameObject* HFEHLJPKFFC; // 0x30
	::UnityEngine::GameObject* FPPMAJFCILA; // 0x38
	::System::Collections::Generic::List_1<::DKHLMKMHCDN_1<::MoleMole::UIWishlistSkillItemWidgetController*>*>* GKPLOLILHCO; // 0x40
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOODMEGBPPM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AOODMEGBPPM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AOODMEGBPPM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Collections::Generic::List_1<::DKHLMKMHCDN_1<::MoleMole::UIWishlistSkillItemWidgetController*>*>* PBPNFJLFDAH(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::DKHLMKMHCDN_1<::MoleMole::UIWishlistSkillItemWidgetController*>*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AOODMEGBPPM_PBPNFJLFDAH_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOODMEGBPPM_OOMHGIGLFKE_OFFSET))(this);
	}
};
